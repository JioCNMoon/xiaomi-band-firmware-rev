// FUN_0c4d708c @ 0xc4d708c  (thumb)

void FUN_0c4d708c(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = func_0x0c4c79e0();
  iVar3 = func_0x0c4c9578();
  iVar4 = func_0x0c4c86e0(iVar3,0);
  iVar5 = func_0x0c4c86e0(iVar3,1);
  if ((((iVar2 != 0) && (iVar3 != 0)) && (iVar4 != 0)) && (iVar5 != 0)) {
    iVar2 = FUN_0c9a7a18(iVar4);
    iVar3 = FUN_0c9a7a18(iVar5);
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
    FUN_0c130d20(6,0x2cbb835c,0x2cb7aa24,0x2cd29cd4,iVar2);
    uVar6 = FUN_0c4ba58c(10);
    uVar1 = FUN_0c4ba58c(1);
    FUN_0c4ba698(uVar1,uVar6,iVar2,0,0x11);
    FUN_0c4bbee0();
  }
  return;
}


