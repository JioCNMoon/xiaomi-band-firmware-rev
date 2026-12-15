// FUN_0c99fcd8 @ 0xc99fcd8  (thumb)

int FUN_0c99fcd8(int param_1,uint param_2,char *param_3,uint param_4,byte *param_5,uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if ((((param_1 != 0) && (iRam2011e8c0 != 0)) && (*(char *)(param_1 + 8) == -1)) &&
     (*(byte *)(iRam2011e8c0 + 0x10) == param_2)) {
    if ((*(byte *)(iRam2011e8c0 + 10) & 2) == 0) {
      uVar3 = (uint)*(byte *)(iRam2011e8c0 + 0x12);
      if (uVar3 != param_4) {
        return 0;
      }
      if (uVar3 == 0) {
        return iRam2011e8c0;
      }
      iVar2 = FUN_0ca4ed90(iRam2011e8c0 + 0x13,param_3,uVar3,param_4,param_4);
    }
    else {
      if (param_5 == (byte *)0x0) {
        return 0;
      }
      if (param_4 != 1) {
        return 0;
      }
      if (*param_3 != 'U') {
        return 0;
      }
      uVar3 = (uint)*param_5;
      uVar4 = (uint)*(byte *)(iRam2011e8c0 + 0x11);
      if ((param_6 < 2) || (uVar3 != uVar4)) {
        if (uVar4 == 0) {
          if (0x22 < uVar3 - 1) {
            return 0;
          }
          iVar2 = FUN_0ca4ed90(iRam2011e8c0 + 0x13,*(undefined4 *)(uVar3 * 4 + 0x200ec1e8),
                               *(undefined1 *)(iRam2011e8c0 + 0x12),0x200ec1e8,1);
        }
        else {
          if (uVar3 != 0) {
            return 0;
          }
          if (0x23 < uVar4) {
            return 0;
          }
          uVar5 = *(undefined4 *)(uVar4 * 4 + 0x200ec1e8);
          uVar1 = func_0x0cbbb1f8(uVar5);
          iVar2 = FUN_0ca4ed90(param_5 + 1,uVar5,uVar1);
        }
      }
      else {
        if (uVar4 != 0) {
          return iRam2011e8c0;
        }
        iVar2 = FUN_0ca4ed90(param_5 + 1,iRam2011e8c0 + 0x13,*(undefined1 *)(iRam2011e8c0 + 0x12),0,
                             1);
      }
    }
    if (iVar2 == 0) {
      return iRam2011e8c0;
    }
  }
  return 0;
}


