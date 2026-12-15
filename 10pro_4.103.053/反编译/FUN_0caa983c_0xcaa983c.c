// FUN_0caa983c @ 0xcaa983c  (thumb)

undefined4 FUN_0caa983c(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_11 [5];
  
  acStack_11[0] = *param_3;
  if (acStack_11[0] != '\0') {
    acStack_11[0] = '\x01';
  }
  iVar2 = param_1[3];
  if ((code *)*param_1 == (code *)0x0) {
LAB_0caa986c:
    uVar1 = 1;
    param_1[3] = iVar2 + 1;
  }
  else {
    if ((iVar2 == -1) || ((uint)param_1[2] < iVar2 + 1U)) {
      iVar2 = param_1[4];
      if (iVar2 == 0) {
        iVar2 = 0x2cd05a48;
      }
    }
    else {
      iVar2 = (*(code *)*param_1)(param_1,acStack_11,1);
      if (iVar2 != 0) {
        iVar2 = param_1[3];
        goto LAB_0caa986c;
      }
      iVar2 = param_1[4];
      if (iVar2 == 0) {
        iVar2 = 0x2cd0589c;
      }
    }
    uVar1 = 0;
    param_1[4] = iVar2;
  }
  return uVar1;
}


