// FUN_0c40a0a4 @ 0xc40a0a4  (thumb)

void FUN_0c40a0a4(void)

{
  int *piVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  
  if (in_r3 != 0) {
    iVar3 = *(int *)(unaff_r4 + 0x34);
    piVar1 = (int *)func_0x0c4c9050(0x200ced8c);
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      if (iVar3 == *(int *)(iVar2 + 0x34)) {
        FUN_0c409eb4(iVar2,*(undefined4 *)(unaff_r4 + 0x34),*(undefined1 *)(iVar2 + 0x74));
        return;
      }
      piVar1 = (int *)func_0x0c4c8810(0x200ced8c);
    }
  }
  return;
}


