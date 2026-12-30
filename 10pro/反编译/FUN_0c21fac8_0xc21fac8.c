// FUN_0c21fac8 @ 0xc21fac8  (thumb)

void FUN_0c21fac8(void)

{
  int iVar1;
  
  iVar1 = FUN_0c21ea38();
  if (*(int *)(iVar1 + 800) != -1) {
    iVar1 = FUN_0c21ea38();
    FUN_0c21bf58(*(undefined4 *)(iVar1 + 800));
    iVar1 = FUN_0c21ea38();
    *(undefined4 *)(iVar1 + 800) = 0xffffffff;
  }
  iVar1 = FUN_0c21ea38();
  if (*(int *)(iVar1 + 0x324) == -1) {
    return;
  }
  iVar1 = FUN_0c21ea38();
  FUN_0c21bf58(*(undefined4 *)(iVar1 + 0x324));
  iVar1 = FUN_0c21ea38();
  *(undefined4 *)(iVar1 + 0x324) = 0xffffffff;
  return;
}


