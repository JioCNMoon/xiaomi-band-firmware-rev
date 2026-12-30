// FUN_0c70f9bc @ 0xc70f9bc  (thumb)

undefined4 FUN_0c70f9bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  
  if (param_1 == 0) {
    iVar2 = *(int *)(unaff_r4 + 0x10);
    if (iVar2 == 0) {
      iVar2 = 0x2cc205e4;
    }
    uVar1 = 0;
    *(int *)(unaff_r4 + 0x10) = iVar2;
  }
  else {
    uVar1 = 1;
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  }
  return uVar1;
}


