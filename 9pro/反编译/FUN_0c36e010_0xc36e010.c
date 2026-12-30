// FUN_0c36e010 @ 0xc36e010  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36e010(int param_1)

{
  int iVar1;
  
  FUN_0c35e5e0(1,0x2c73ea53,0x2c6398c3,0xa9);
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x100) == 0) {
    iVar1 = 0xab;
    FUN_0c35e5e0(3,_FUN_0c36e098,0x2c6398c3,0xab,0x2c73eabf,0x2c73ea99,0x2c5e8ede,0x2c73ea7b);
    FUN_0c064b8a(0x2c73ea37,0xab,0);
  }
  if (*(char *)(iVar1 + 1) == '\0') {
    FUN_0c35e5e0(1,0x2c73eadf,0x2c6398c3,0xad);
    FUN_0c3a0a84();
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x100) + 0x14))();
  FUN_0c35e5e0(1,0x2c73eb00,0x2c6398c3,0xb7);
  return;
}


