// FUN_0c35bba0 @ 0xc35bba0  (thumb)

void FUN_0c35bba0(undefined4 param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puStack_24;
  uint uStack_20;
  char *pcStack_1c;
  undefined4 uStack_4;
  
  iVar1 = FUN_0c367338(4);
  piVar4 = piRam20101f40;
  if (iVar1 != 0) {
    FUN_0ca4ef40(4,0,0x2cbfd868,0x2cda03b8);
    piVar4 = piRam20101f40;
  }
  while( true ) {
    if (piVar4 == (int *)0x20101f40) {
      iVar1 = FUN_0c367338(3);
      if (iVar1 != 0) {
        uStack_4 = 0x2cda03b8;
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          puStack_24 = &uStack_4;
          FUN_0c9fbb04(3,0,0x2cbfd87c,&puStack_24);
        }
        return;
      }
      return;
    }
    if (param_2 == piVar4) break;
    piVar4 = (int *)*piVar4;
  }
  FUN_0c353264(param_2[8]);
  piVar4 = (int *)param_2[1];
  param_2[8] = 0;
  *(int **)(*param_2 + 4) = piVar4;
  *piVar4 = *param_2;
  piVar4 = (int *)param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2;
  }
  (*(code *)param_2[5])(piVar4,0,2);
  if (*(byte *)(param_2 + 3) == 0) {
    FUN_0ca57f88(param_2);
  }
  else {
    FUN_0c3510f0(uRam20101f3c,*(byte *)(param_2 + 3) - 1);
    FUN_0ca57f88(param_2);
  }
  pcVar2 = (char *)FUN_0c35bf2c();
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfdb84,0x2cda045c);
    }
    pcVar2 = pcVar2 + 8;
    iVar1 = 0;
    for (pcVar5 = *(char **)pcVar2; pcVar5 != pcVar2; pcVar5 = *(char **)pcVar5) {
      while (iVar3 = FUN_0c367338(7), iVar3 != 0) {
        uStack_20 = (uint)(byte)pcVar5[0xc];
        pcStack_1c = pcVar5;
        FUN_0ca4ef40(7,0,0x2cbfdb9c,iVar1);
        pcVar5 = *(char **)pcVar5;
        iVar1 = iVar1 + 1;
        if (pcVar5 == pcVar2) {
          iVar3 = FUN_0c367338(7);
          uStack_20 = iVar1;
          goto joined_r0x0c35c4ca;
        }
      }
    }
    iVar3 = FUN_0c367338(7);
    uStack_20 = iVar1;
joined_r0x0c35c4ca:
    if (iVar3 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfdbd4,0x2cda045c);
      return;
    }
  }
  return;
}


