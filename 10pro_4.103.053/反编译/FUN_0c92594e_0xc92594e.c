// FUN_0c92594e @ 0xc92594e  (thumb)

void FUN_0c92594e(void)

{
  int iVar1;
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 uVar2;
  int unaff_r9;
  
  *(undefined1 *)(unaff_r9 + 0x5a) = unaff_r6;
  iVar1 = FUN_0c925c80();
  uVar2 = *(undefined4 *)(iVar1 + 0x2c);
  FUN_0ca4ef40(6,0,0x2ccde50c,0x2ccde280);
  iVar1 = *(int *)(unaff_r5 + 0x78);
  if (*(code **)(iVar1 + 0x24) == (code *)0x0) {
    FUN_0ca4ef40(4,0,0x2ccde2e8,0x2ccde280);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x24))(uVar2,iVar1 + 0x50,iVar1 + 0x118);
    if (iVar1 != 0) {
      FUN_0ca4ef40(4,0,0x2ccde304,0x2ccde280);
    }
  }
  return;
}


