// FUN_0c1e33f8 @ 0xc1e33f8  (thumb)

undefined4 FUN_0c1e33f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = param_1;
  FUN_0ca4ef40(6,0,0x2cbce9b0,0x2cbcb8a4,0x2cbf5198,0x2cd78e58,param_1);
  if (iRam200fe328 != 0) {
    FUN_0ca4ef40(3,0,0x2cbce9cc,0x2cbcb8a4,0x2cbf5198,0x2cd78e58,iVar1);
    return 0;
  }
  iRam200fe328 = 0;
  piVar3 = (int *)*piRam200cece8;
  piVar4 = piRam200cece8;
  while (piVar5 = piVar3, piVar4 != (int *)0x200cece8) {
    piVar3 = (int *)piVar4[1];
    piVar5[1] = (int)piVar3;
    *piVar3 = *piVar4;
    FUN_0ca57f88();
    piVar3 = (int *)*piVar5;
    piVar4 = piVar5;
  }
  piVar4 = (int *)*piRam200cece0;
  piVar3 = piRam200cece0;
  if (piRam200cece0 != (int *)0x200cece0) {
    do {
      piVar5 = piVar4;
      iVar1 = FUN_0c1eaa04(piVar3 + 2);
      if (iVar1 == 0) {
        piVar4 = (int *)piVar3[1];
        *(int **)(*piVar3 + 4) = piVar4;
        *piVar4 = *piVar3;
        FUN_0ca57f88(piVar3);
        piVar4 = (int *)*piVar5;
      }
      else {
        uVar2 = FUN_0c347c5c(piVar3 + 2);
        FUN_0ca4ef40(6,0,0x2cbce9f0,0x2cbcb8a4,0x2cbf5198,0x2cd78e00,uVar2);
        piVar4 = (int *)*piVar5;
      }
      piVar3 = piVar5;
    } while (piVar5 != (int *)0x200cece0);
    piVar4 = (int *)0x200cece0;
  }
  uStack_40 = 0x10002;
  uStack_3c = 0;
  iRam200fe324 = FUN_0ca57fd4(0x60);
  if (iRam200fe324 == 0) {
    iVar1 = FUN_0ca3dfe4(0x2cbce878,0x2ff,0);
LAB_0c1e357c:
    FUN_0ca3dfe4(0x2cbce878,0x301,iVar1);
  }
  else {
    iVar1 = FUN_0ca57fd4(0x60);
    piVar4 = (int *)0x200fe320;
    iRam200fe320 = iVar1;
    if (iVar1 == 0) goto LAB_0c1e357c;
    if (param_1 == 0) {
      param_1 = 15000;
    }
    else {
      param_1 = param_1 * 1000;
    }
    uVar2 = FUN_0c1d9534();
    FUN_0c2809d0(uVar2,iRam200fe324);
    FUN_0c280bc0(iRam200fe324,0xc1e31b1,param_1,0,0);
    uVar2 = FUN_0c1d9534();
    FUN_0c2809d0(uVar2,iRam200fe320);
    FUN_0c280bc0(iRam200fe320,0xc1e2f95,1000,0,1000,0);
    iVar1 = FUN_0c1d9c60();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cbcea14,0x2cbcb8a4,0x2cbf5198,0x2cd78e58);
      goto LAB_0c1e3598;
    }
    uStack_30 = 0xfc52fe95;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_2c = 1;
    iRam200fe328 = FUN_0c3506b8(iVar1,&uStack_40,&uStack_38,0x200cecd0);
    if (iRam200fe328 != 0) {
      FUN_0c1e2c74();
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2cbcea34,0x2cbcb8a4,0x2cbf5198,0x2cd78e58);
LAB_0c1e3598:
  if (iRam200fe324 != 0) {
    FUN_0c278508(iRam200fe324,0xc1e2b75);
    iRam200fe324 = 0;
  }
  if (*piVar4 != 0) {
    FUN_0c278508(*piVar4,0xc1e2b75);
    *piVar4 = 0;
  }
  if (iRam200fe328 != 0) {
    uVar2 = FUN_0c1d9c60();
    FUN_0c350750(uVar2,iRam200fe328);
    iRam200fe328 = 0;
  }
  return 0xffffffff;
}


