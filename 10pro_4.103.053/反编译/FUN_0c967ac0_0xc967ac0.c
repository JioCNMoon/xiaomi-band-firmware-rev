// FUN_0c967ac0 @ 0xc967ac0  (thumb)

void FUN_0c967ac0(int param_1)

{
  int iVar1;
  uint uVar2;
  char cStack_12;
  byte bStack_11;
  
  param_1 = param_1 + 0xe4;
  iVar1 = FUN_0c9698a8(param_1,&cStack_12);
  if ((-1 < iVar1) && (iVar1 = FUN_0c969a8c(param_1,&bStack_11), -1 < iVar1)) {
    if ((cStack_12 == '\x02') || ((bStack_11 & 0xfb) != 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0c969874(param_1);
      iVar1 = FUN_0c96990c(param_1);
      if (iVar1 < 0) {
        return;
      }
    }
    iVar1 = FUN_0c9698d0(param_1,2);
    if (-1 < iVar1) {
      FUN_0ca545cc(200);
      if ((cStack_12 != '\x02') && ((bStack_11 & 0xfb) == 0)) {
        if (200 < uVar2) {
          FUN_0ca545cc(uVar2 - 200);
        }
        iVar1 = FUN_0c969944(param_1);
        if (iVar1 < 0) {
          return;
        }
      }
      FUN_0c969ec8(param_1,1);
    }
  }
  return;
}


