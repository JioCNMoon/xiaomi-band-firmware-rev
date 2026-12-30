// FUN_0c0047d4 @ 0xc0047d4  (thumb)

undefined4 FUN_0c0047d4(undefined4 param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  byte abStack_21 [5];
  
  if (4 < param_2) {
    return 1;
  }
  bVar1 = (byte)(param_3 >> 8);
  if (param_2 == 0) {
    abStack_21[0] = (byte)param_3;
    grid_layout2_create_ud(param_1,1,1,abStack_21,1);
    bVar4 = true;
    abStack_21[0] = bVar1;
  }
  else {
    uVar6 = param_2 - 3 & 0xff;
    if (uVar6 < 2) {
      uVar3 = FUN_0c004b90();
      abStack_21[0] = set_init_state(param_1);
      abStack_21[0] = abStack_21[0] ^ (abStack_21[0] ^ (byte)param_3) & (byte)uVar3;
      iVar5 = param_2 - 3;
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      grid_layout2_create_ud(param_1,iVar5,1,abStack_21,1);
      if (uVar3 < 0x100) {
        return 0;
      }
    }
    else {
      uVar3 = 0;
    }
    bVar2 = get_item_node_by_name(param_1);
    if (param_2 == 1) {
      if (param_3 == 0) {
        abStack_21[0] = bVar2 & 0xfd;
      }
      else {
        abStack_21[0] = bVar2 | 2;
      }
    }
    else if (uVar6 < 2) {
      abStack_21[0] = (bVar2 ^ bVar1) & (byte)(uVar3 >> 8) ^ bVar2;
    }
    else {
      iVar5 = FUN_0c004b78(param_1);
      if (-1 < iVar5 << 0x1f) {
        return 2;
      }
      uVar6 = (uint)(iVar5 << 0x10) >> 0x18 & 0xc;
      if (uVar6 == 8) {
        if (0xf < param_3) {
          return 3;
        }
        abStack_21[0] = bVar2 & 0xc3 | (byte)(param_3 << 2);
      }
      else if (uVar6 < 9) {
        if (uVar6 == 0) {
          if (7 < param_3) {
            return 3;
          }
          abStack_21[0] = bVar2 & 199 | (byte)(param_3 << 3);
        }
        else {
          if (param_3 != 1) {
            return 3;
          }
          abStack_21[0] = bVar2 | 4;
        }
      }
      else {
        if (uVar6 != 0xc) {
          return 4;
        }
        if (3 < param_3) {
          return 3;
        }
        abStack_21[0] = bVar2 & 0xcf | (byte)(param_3 << 4);
      }
    }
    bVar4 = 1 < param_2 - 2;
  }
  grid_layout2_create_ud(param_1,bVar4,0x31,abStack_21,1);
  return 0;
}


