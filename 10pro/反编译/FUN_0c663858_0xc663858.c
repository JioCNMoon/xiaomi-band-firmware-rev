// FUN_0c663858 @ 0xc663858  (thumb)

uint FUN_0c663858(int param_1,uint param_2,char *param_3,uint param_4,byte *param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = uRam20127d54;
  if (param_1 == 0) {
    if (uRam20127d54 == 0) {
      return 0;
    }
  }
  else {
    if (uRam20127d54 == 0) {
      return 0;
    }
    if (((*(short *)(param_1 + 8) + 1U & 0xff) == 0) && (*(byte *)(uRam20127d54 + 0x10) == param_2))
    {
      if ((*(byte *)(uRam20127d54 + 10) & 2) == 0) {
        uVar2 = (uint)*(byte *)(uRam20127d54 + 0x12);
        if (uVar2 != param_4) {
          return *(byte *)(uRam20127d54 + 10) & 2;
        }
        if (uVar2 == 0) {
          return uRam20127d54;
        }
LAB_0c6638f6:
        iVar4 = FUN_0c130b48(uRam20127d54 + 0x13,param_3,uVar2);
        if (iVar4 == 0) {
          return uVar1;
        }
        return 0;
      }
      if (param_5 == (byte *)0x0) {
        return 0;
      }
      if ((param_4 == 1) && (*param_3 == 'U')) {
        uVar3 = (uint)*param_5;
        uVar2 = (uint)*(byte *)(uRam20127d54 + 0x11);
        if ((1 < param_6) && (uVar3 == uVar2)) {
          if (uVar3 != 0) {
            return uRam20127d54;
          }
          uVar2 = (uint)*(byte *)(uRam20127d54 + 0x12);
          iVar4 = uRam20127d54 + 0x13;
LAB_0c6638c8:
          iVar4 = FUN_0c130b48(param_5 + 1,iVar4,uVar2);
          if (iVar4 == 0) {
            return uVar1;
          }
          return 0;
        }
        if (uVar2 == 0) {
          if (uVar3 - 1 < 0x23) {
            uVar2 = (uint)*(byte *)(uRam20127d54 + 0x12);
            param_3 = *(char **)(uVar3 * 4 + 0x200e09c4);
            goto LAB_0c6638f6;
          }
        }
        else if ((uVar3 == 0) && (uVar2 < 0x24)) {
          iVar4 = *(int *)(uVar2 * 4 + 0x200e09c4);
          uVar2 = func_0x0c4c85b0(iVar4);
          goto LAB_0c6638c8;
        }
      }
    }
  }
  return 0;
}


