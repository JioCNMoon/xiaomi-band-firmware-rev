// FUN_0caaa088 @ 0xcaaa088  (thumb)

undefined4 FUN_0caaa088(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(param_2 + 7);
  if ((*(byte *)(param_2 + 2) & 0xc0) == 0x80) {
    if (param_3 == 0) goto LAB_0caaa0c8;
    uVar4 = 0xffffffff;
  }
  else if ((param_3 == 0) || (uVar4 == 0)) {
LAB_0caaa0c8:
    iVar1 = FUN_0caa9f1c(param_1,param_2,0,0,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    uVar4 = param_1[3];
LAB_0caaa0d8:
    uVar2 = 0;
    goto LAB_0caaa0da;
  }
  uVar2 = 0;
  pcVar3 = (char *)(param_3 + -1);
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\0') {
      iVar1 = FUN_0caa9f1c(param_1,param_2,uVar2,0,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      uVar4 = param_1[3];
      if (uVar2 == 0) goto LAB_0caaa0d8;
      goto LAB_0caaa104;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < uVar4);
  iVar1 = FUN_0caa9f1c(param_1,param_2,uVar2,0,param_4);
  if (iVar1 != 0) {
    uVar4 = param_1[3];
LAB_0caaa104:
    if ((code *)*param_1 == (code *)0x0) {
LAB_0caaa0da:
      param_1[3] = uVar4 + uVar2;
      return 1;
    }
    if ((CARRY4(uVar2,uVar4)) || ((uint)param_1[2] < uVar2 + uVar4)) {
      iVar1 = param_1[4];
      if (iVar1 == 0) {
        iVar1 = 0x2cd05a48;
      }
      param_1[4] = iVar1;
    }
    else {
      iVar1 = (*(code *)*param_1)(param_1,param_3,uVar2);
      if (iVar1 != 0) {
        uVar4 = param_1[3];
        goto LAB_0caaa0da;
      }
      iVar1 = param_1[4];
      if (iVar1 == 0) {
        iVar1 = 0x2cd0589c;
      }
      param_1[4] = iVar1;
    }
  }
  return 0;
}


