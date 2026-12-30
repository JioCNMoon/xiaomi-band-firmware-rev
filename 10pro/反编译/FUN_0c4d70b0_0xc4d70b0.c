// FUN_0c4d70b0 @ 0xc4d70b0  (thumb)

void FUN_0c4d70b0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if ((((unaff_r6 != 0) && (unaff_r4 != 0)) && (unaff_r5 != 0)) && (param_1 != 0)) {
    iVar2 = FUN_0c9a7a18();
    iVar3 = FUN_0c9a7a18(param_1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0c12bcd8(iVar2);
      iVar3 = FUN_0c12bcd8(iVar3);
      iVar2 = iVar2 * 1000 + iVar3 * 10;
    }
    FUN_0c130d20(6,0x2cbb835c,0x2cb7aa24,0x2cd29cd4);
    uVar4 = FUN_0c4ba58c(10);
    uVar1 = FUN_0c4ba58c(1);
    FUN_0c4ba698(uVar1,uVar4,iVar2,0);
    FUN_0c4bbee0();
  }
  return;
}


