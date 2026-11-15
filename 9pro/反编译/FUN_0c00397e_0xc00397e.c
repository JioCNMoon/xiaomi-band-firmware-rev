//  @ 0xc00397e  (thumb)

undefined4 FUN_0c00397e(undefined4 param_1,int param_2,uint param_3,undefined2 param_4)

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
  uVar2 = func_0x0c003bdc();
  if (param_2 == 0) {
    if ((uVar2 & 0x30) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
    }
    bVar5 = true;
    uVar11 = CONCAT22((ushort)param_3,param_4);
    goto LAB_0c0039ac;
  }
  uVar1 = func_0x0c003e7c(param_1);
  uVar8 = param_2 - 3U & 0xff;
  if (uVar8 < 2) {
    uVar3 = func_0x0c003c0c(param_1);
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
    uVar2 = func_0x0c003e94(param_1);
    bVar7 = (byte)uVar2;
    if (param_2 == 1) {
      if (param_3 == 0) {
        uVar2 = uVar2 & 0xfd;
      }
      else {
        bVar7 = bVar7 | 2;
LAB_0c0039fe:
        uVar2 = (uint)bVar7;
      }
    }
    else if (uVar8 < 2) {
      uVar2 = (uVar2 ^ (uVar2 ^ param_3 >> 8) & uVar3 >> 8) & 0xff;
    }
    else {
      iVar4 = func_0x0c003bf4(param_1);
      if (-1 < iVar4 << 0x1f) {
        return 2;
      }
      uVar2 = (uint)(iVar4 << 0x10) >> 0x18 & 0xc;
      if (uVar2 == 0) {
        if ((param_3 & 0xfffffff8) != 0) {
          return 3;
        }
        bVar7 = bVar7 & 199 | (byte)(param_3 << 3);
      }
      else {
        if (uVar2 == 4) {
          if (param_3 != 1) {
            return 3;
          }
          bVar7 = bVar7 | 4;
          goto LAB_0c0039fe;
        }
        if (uVar2 == 8) {
          if ((param_3 & 0xfffffff0) != 0) {
            return 3;
          }
          bVar7 = bVar7 & 0xc3 | (byte)(param_3 << 2);
        }
        else {
          if (uVar2 != 0xc) {
            return 4;
          }
          if ((param_3 & 0xfffffffc) != 0) {
            return 3;
          }
          bVar7 = bVar7 & 0xcf | (byte)(param_3 << 4);
        }
      }
      uVar2 = (uint)bVar7;
    }
    uVar6 = 2;
    uVar11 = CONCAT22(uVar1 | (ushort)(uVar2 << 8),param_4);
  }
  bVar5 = 1 < param_2 - 2U;
LAB_0c0039ac:
  func_0x0c00424c(param_1,bVar5,1,&stack0xffffffde,uVar6,iVar9,uVar10,uVar11);
  return 0;
}


