// FUN_0c570e18 @ 0xc570e18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c570e18(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int *unaff_r8;
  
  FUN_0c130d20(6,0x2cbdba5c,0x2cbdac74,0x2cd37e08);
  FUN_0c5701c4();
  FUN_0c130d20(3,0x2cbdba10,0x2cbdac74,0x2cd37f18);
  FUN_0c130d20(3,0x2cbdba30,0x2cbdac74,0x2cd37eb8);
  FUN_0c56f5e8();
  FUN_0c56f6e0();
  if ((unaff_r5 != 0) && (iVar2 = *unaff_r8, iVar2 != 0)) {
    uVar1 = mapWidgetTree();
    *(undefined4 *)(iVar2 + 0x30) = uVar1;
  }
  return;
}


