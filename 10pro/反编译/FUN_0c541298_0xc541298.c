// FUN_0c541298 @ 0xc541298  (thumb)

void FUN_0c541298(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  param_3 = param_3 + ((param_2 >> 1) - (param_3 >> 0x1f)) * -0xc;
  if (param_3 == 0) {
    param_3 = 0xc;
  }
  FUN_0c12a83c(param_1,0x2cbcbd18,param_3,*(undefined4 *)(unaff_r10 + 4));
  func_0x0c4c8a30();
  func_0x0c4c9570();
  FUN_0c541004();
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar1,0x148,0x25);
  func_0x0c4c9188(uVar1,1,0xc,0x10);
  uVar2 = FUN_0c125c38(unaff_r4 + 10);
  func_0x0c4c9490(uVar1,uVar2);
  FUN_0c3ff898(uVar1,0x2010d03c,0xff,0);
  FUN_0c540e18();
  func_0x0c4c83f0();
  func_0x0c4c91b0();
  iVar3 = *unaff_r8;
  *(undefined4 *)(unaff_r9 + (unaff_r5 + 2) * 4) = unaff_r6;
  TEXT_LOWER(*(undefined4 *)(iVar3 + (unaff_r5 + 2) * 4));
  return;
}


