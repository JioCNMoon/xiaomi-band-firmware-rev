// FUN_0c8cd798 @ 0xc8cd798  (thumb)

void FUN_0c8cd798(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  
  iVar1 = func_0x0ca00890();
  iVar2 = func_0x0ca002b8();
  if ((iVar2 != 0) && (iVar2 != *(int *)(unaff_r4 + 0x14))) {
    iVar3 = func_0x0ca00890();
    iVar2 = func_0x0ca002b8(iVar2);
    if ((iVar2 != 0) && (iVar2 != *(int *)(unaff_r4 + 0x14))) {
      iVar2 = FUN_0c8c8ca4();
      iVar3 = iVar3 + iVar2;
    }
    iVar1 = iVar1 + iVar3;
  }
  uVar4 = FUN_0c8ac910(*(undefined4 *)(unaff_r4 + 4),unaff_r10 + iVar1,0);
  *(undefined4 *)(unaff_r5 + 0xc) = uVar4;
  if (unaff_r6 != *(int *)(unaff_r4 + 0x14)) {
    iVar1 = func_0x0ca010c8();
    iVar2 = func_0x0ca002b8();
    if ((iVar2 != 0) && (iVar2 != *(int *)(unaff_r4 + 0x14))) {
      iVar3 = func_0x0ca010c8();
      iVar2 = func_0x0ca002b8(iVar2);
      if ((iVar2 != 0) && (iVar2 != *(int *)(unaff_r4 + 0x14))) {
        iVar2 = FUN_0c8c8c40();
        iVar3 = iVar3 + iVar2;
      }
      iVar1 = iVar1 + iVar3;
    }
    unaff_r8 = unaff_r8 + iVar1;
  }
  uVar4 = FUN_0c8ac910(*(undefined4 *)(unaff_r4 + 4),unaff_r8,0);
  *(undefined4 *)(unaff_r5 + 0x10) = uVar4;
  return;
}


