// sc6651_init_6 @ 0xc95fa88  (thumb)

undefined4 sc6651_init_6(int param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(char *)(param_1 + 0x9b) == '\0') {
    *param_2 = *(uint *)(param_1 + 100);
  }
  else {
    FUN_0c95f2e8();
    if ((*(char *)(param_1 + 0x9b) != '\0') || (uVar1 = *(uint *)(param_1 + 0x60), 99 < uVar1 - 1))
    {
      uVar1 = *(uint *)(param_1 + 0xc4) & ~((int)*(uint *)(param_1 + 0xc4) >> 0x1f);
      *param_2 = uVar1;
      FUN_0ca4ef40(6,0,0x2ccecd8c,0x2ce0dfc0,0x2cbd75b8,uVar1);
      return 0;
    }
    *(uint *)(param_1 + 100) = uVar1;
    *param_2 = uVar1;
    FUN_0ca4ef40(6,0,0x2ccecd68,0x2ce0dfc0,0x2cbd75b8,uVar1);
  }
  return 0;
}


