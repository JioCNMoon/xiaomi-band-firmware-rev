// FUN_0c1ca3cc @ 0xc1ca3cc  (thumb)

undefined4 FUN_0c1ca3cc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [12];
  
  if (param_2 < 3) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0c347cb4(*param_3,auStack_20);
  if (-1 < iVar1) {
    pcVar3 = (char *)param_3[1];
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
    if (*pcVar3 == 'b') {
      iVar1 = func_0x0c597140(pcVar3,0x2cbc34a4);
      if (iVar1 == 0) {
        uVar4 = 0xf1;
      }
      else {
        iVar1 = func_0x0c597140(pcVar3,0x2cbc34ac);
        if (iVar1 == 0) {
          uVar4 = 0xf2;
        }
        else {
          iVar1 = func_0x0c597140(pcVar3,0x2cbc34b4);
          if (iVar1 == 0) {
            uVar4 = 0xf5;
          }
          else {
            iVar1 = func_0x0c597140(pcVar3,0x2cbc34c0);
            if (iVar1 == 0) {
              uVar4 = 0xf3;
            }
            else {
              iVar1 = func_0x0c597140(pcVar3,0x2cbc34c8);
              if (iVar1 != 0) {
                return 0xffffffff;
              }
              uVar4 = 0xf4;
            }
          }
        }
      }
    }
    else {
      if (*pcVar3 != 'l') {
        return 0xffffffff;
      }
      iVar1 = func_0x0c597140(pcVar3,0x2cbc348c);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        iVar1 = func_0x0c597140(pcVar3,0x2cbc3494);
        if (iVar1 == 0) {
          uVar4 = 1;
        }
        else {
          iVar1 = func_0x0c597140(pcVar3,0x2cbc349c);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          uVar4 = 2;
        }
      }
    }
    uVar2 = FUN_0ca4803c(param_3[2]);
    if (uVar2 < 2) {
      if (uVar2 == 0) {
        FUN_0c34ab94(param_1,auStack_20,uVar4);
      }
      else {
        FUN_0c34ab58(param_1);
      }
      return 0;
    }
  }
  return 0xfffffffb;
}


