// FUN_0c166050 @ 0xc166050  (thumb)

void FUN_0c166050(undefined1 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char *unaff_r6;
  undefined4 uVar4;
  
  piVar1 = piRam2010153c;
  if (*piRam2010153c == 0) {
    iVar2 = FUN_0c17a2e4(0x6c);
    *piVar1 = iVar2;
    *(undefined1 *)(*piRam2010153c + 0x68) = param_1;
    *(undefined4 *)(*piRam2010153c + 0x50) = uRam20101424;
    *(undefined4 *)(*piRam2010153c + 0x54) = uRam20101428;
    uRam20101424 = 0x1c051bd1;
    uRam20101428 = 0x1c051ba1;
    *(undefined4 *)(*piRam2010153c + 0x58) = uRam2010140c;
    *(undefined4 *)(*piRam2010153c + 0x5c) = uRam20101410;
    uRam2010140c = 0x1c051bd1;
    uRam20101410 = 0x1c051ba1;
    puVar3 = (undefined4 *)FUN_0c146674();
    *(undefined4 *)(*piRam2010153c + 0x60) = *puVar3;
    *(undefined4 *)(*piRam2010153c + 100) = puVar3[1];
    *puVar3 = 0x1c051bd1;
    puVar3[1] = 0x1c051ba1;
    return;
  }
  FUN_0c175ce8(3,0x2cbde310,0x60,0x2cd82310,0x2cbda4e4,0x2cbde44c);
  FUN_0c173b98();
  uVar4 = 0x10;
  FUN_0c175ce8(3,0x2cbdd238,0x50b,0x2cd8217c,0x2cbda4e4 - (int)unaff_r6,0x10);
  FUN_0c164264(0x10);
  if (*unaff_r6 != '\0') {
    FUN_0c175ce8(4,0x2cbdd238,0x50d,0x2cd8217c,0x2cbdd9e0,uVar4);
    FUN_0c175ce8(4,0x2cbdd238,0x514,0x2cd8217c,0x2cbdda38,uRam2cbda4e4,uRam2cbda4e8,iRam2cbda4ec,
                 iRam2cbda4f0);
  }
  iVar2 = func_0x0c1962b4(uRam2cbda4e4,uRam2cbda4e8,iRam2cbda4ec + 1,iRam2cbda4f0 + 1);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c175ce8(3,0x2cbdd238,0x50d,0x2cd8217c,0x2cbdda50,iVar2);
  FUN_0c164264(iVar2);
  FUN_0c175ce8(4,0x2cbdd238,0x514,0x2cd8217c,0x2cbdda38,uRam2cbda4e4,uRam2cbda4e8,iRam2cbda4ec,
               iRam2cbda4f0);
  return;
}


