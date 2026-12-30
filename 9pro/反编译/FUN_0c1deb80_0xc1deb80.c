// FUN_0c1deb80 @ 0xc1deb80  (thumb)

void FUN_0c1deb80(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if ((*(int *)(iVar1 + 0x40) != unaff_r4) || (*(int *)(iVar1 + 0x44) != unaff_r4)) {
    *(int *)(iVar1 + 0x40) = unaff_r4;
    FUN_0c1bb38a();
    *(int *)(*(int *)(unaff_r5 + 0x24) + 0x44) = unaff_r4;
    FUN_0c1bb38a();
  }
  return;
}


