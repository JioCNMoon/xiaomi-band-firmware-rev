// FUN_0c32f15c @ 0xc32f15c  (thumb)

void FUN_0c32f15c(void)

{
  undefined2 *puVar1;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c32934c();
  }
  else {
    puVar1 = (undefined2 *)FUN_0c32a98c();
    *(byte *)(puVar1 + 4) = *(byte *)(puVar1 + 4) | 0x20;
    *(undefined2 *)(unaff_r4 + 4) = *puVar1;
    FUN_0c329794();
  }
  return;
}


