// FUN_0ca2aaaa @ 0xca2aaaa  (thumb)

undefined4 FUN_0ca2aaaa(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  *unaff_r5 = 10;
  if ((*(int *)(unaff_r8 + 8) != 0) || (*(int *)(unaff_r8 + 0x14) == 0)) {
    *unaff_r5 = 4;
  }
  FUN_0ca0f990();
  iVar3 = *(int *)(unaff_r6 + 8);
  iVar1 = *(int *)(iVar3 + 4);
  *(int *)(unaff_r6 + 8) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  FUN_0ca0f9b8();
  FUN_0ca10174(iVar3);
  uVar2 = *(uint *)(unaff_r4 + 8);
  *(uint *)(unaff_r4 + 8) = uVar2 + 1;
  *(uint *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + (uint)(0xfffffffe < uVar2);
  return 0x62;
}


