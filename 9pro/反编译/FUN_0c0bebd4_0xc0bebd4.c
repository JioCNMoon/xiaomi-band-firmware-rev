// FUN_0c0bebd4 @ 0xc0bebd4  (thumb)

void FUN_0c0bebd4(void)

{
  int iVar1;
  int unaff_r5;
  int iVar2;
  int unaff_r8;
  int iVar3;
  
  iVar2 = *(int *)(unaff_r8 + 0xc) + unaff_r5 * 8;
  iVar3 = *(int *)(iVar2 + 4);
  iVar1 = FUN_0c0b52e8();
  *(int *)(iVar2 + 4) = iVar1 + iVar3;
  return;
}


