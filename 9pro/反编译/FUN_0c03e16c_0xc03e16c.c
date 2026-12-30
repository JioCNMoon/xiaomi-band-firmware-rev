// FUN_0c03e16c @ 0xc03e16c  (thumb)

undefined4 FUN_0c03e16c(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) {
    iVar1 = FUN_0c064b8a(0x2c5d91ab,0x178,0);
  }
  *(byte *)(iVar1 + 7) = *(byte *)(iVar1 + 7) | 4;
  if (*(char *)(iVar1 + 6) == '\0') {
    FUN_0c03a810();
  }
  return 0;
}


