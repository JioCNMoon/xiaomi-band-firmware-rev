// FUN_0c31ecf4 @ 0xc31ecf4  (thumb)

void FUN_0c31ecf4(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam200d4eac + 0x50);
  while ((iVar1 != 0 &&
         (iVar1 = (**(code **)((uint)*(byte *)(iVar1 + 5) * 4 + 0x2c6f8098))(), iVar1 != 0))) {
    iVar1 = *(int *)(*piRam200d4eac + 0x50);
  }
  return;
}


