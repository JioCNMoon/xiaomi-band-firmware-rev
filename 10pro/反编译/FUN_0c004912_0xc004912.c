// FUN_0c004912 @ 0xc004912  (thumb)

undefined4 FUN_0c004912(undefined4 param_1,int param_2,uint param_3,undefined2 param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  bool in_ZR;
  bool in_CY;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  
  if (in_CY && !in_ZR) {
    return 1;
  }
  iVar9 = param_2;
  uVar10 = param_3;
  uVar2 = FUN_0c004b60();
  if (param_2 == 0) {
    if ((uVar2 & 0x30) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
    }
    bVar5 = true;
    uVar11 = CONCAT22((ushort)param_3,param_4);
    goto LAB_0c004940;
  }
  uVar1 = set_init_state(param_1);
  uVar8 = param_2 - 3U & 0xff;
  if (uVar8 < 2) {
    uVar3 = FUN_0c004b90(param_1);
    uVar1 = ((uVar1 ^ (ushort)param_3) & (ushort)uVar3 ^ uVar1) & 0xff;
  }
  else {
    uVar3 = 0;
  }
  if ((uVar2 & 0x30) == 0) {
    uVar11 = CONCAT22(uVar1,param_4);
    uVar6 = 1;
  }
  else {
    uVar2 = get_item_node_by_name(param_1);
    bVar7 = (byte)uVar2;
    if (param_2 == 1) {
      if (param_3 == 0) {
        uVar2 = uVar2 & 0xfd;
      }
      else {
        bVar7 = bVar7 | 2;
LAB_0c00498e:
        uVar2 = (uint)bVar7;
      }
    }
    else {
      if (1 < uVar8) {
        iVar4 = FUN_0c004b78(param_1);
        if (-1 < iVar4 << 0x1f) {
          return 2;
        }
        uVar2 = (uint)(iVar4 << 0x10) >> 0x18 & 0xc;
        if (uVar2 == 8) {
          if (0xf < param_3) {
            return 3;
          }
          bVar7 = bVar7 & 0xc3 | (byte)(param_3 << 2);
        }
        else if (uVar2 < 9) {
          if (uVar2 == 0) {
            if (7 < param_3) {
              return 3;
            }
            bVar7 = bVar7 & 199 | (byte)(param_3 << 3);
          }
          else {
            if (param_3 != 1) {
              return 3;
            }
            bVar7 = bVar7 | 4;
          }
        }
        else {
          if (uVar2 != 0xc) {
            return 4;
          }
          if (3 < param_3) {
            return 3;
          }
          bVar7 = bVar7 & 0xcf | (byte)(param_3 << 4);
        }
        goto LAB_0c00498e;
      }
      uVar2 = (uVar2 ^ (uVar2 ^ param_3 >> 8) & uVar3 >> 8) & 0xff;
    }
    uVar6 = 2;
    uVar11 = CONCAT22(uVar1 | (ushort)(uVar2 << 8),param_4);
  }
  bVar5 = 1 < param_2 - 2U;
LAB_0c004940:
  grid_layout2_create_ud(param_1,bVar5,1,&stack0xffffffde,uVar6,iVar9,uVar10,uVar11);
  return 0;
}


