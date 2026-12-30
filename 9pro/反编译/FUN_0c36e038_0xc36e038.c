// FUN_0c36e038 @ 0xc36e038  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36e038(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = 0x2c73ea99;
  uStack00000000 = 0x2c73eabf;
  iVar1 = 0xab;
  FUN_0c35e5e0(param_1,_FUN_0c36e098);
  FUN_0c064b8a(0x2c73ea37,0xab);
  if (*(char *)(iVar1 + 1) == '\0') {
    FUN_0c35e5e0(1,0x2c73eadf,0x2c6398c3,0xad);
    FUN_0c3a0a84();
  }
  (**(code **)(**(int **)(*(int *)(unaff_r4 + 4) + 0x100) + 0x14))();
  FUN_0c35e5e0(1,0x2c73eb00,0x2c6398c3,0xb7);
  return;
}


