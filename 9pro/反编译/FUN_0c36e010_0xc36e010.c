//  @ 0xc36e010  (thumb)

void FUN_0c36e010(int param_1)

{
  int iVar1;
  
  func_0x0c35e5e0(1,0x2c73ea53,0x2c6398c3,0xa9);
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x100) == 0) {
    iVar1 = 0xab;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6398c3,0xab,0x2c73eabf,0x2c73ea99,0x2c5e8ede,0x2c73ea7b);
    func_0x0c064b8a(0x2c73ea37,0xab,0);
  }
  if (*(char *)(iVar1 + 1) == '\0') {
    func_0x0c35e5e0(1,0x2c73eadf,0x2c6398c3,0xad);
    func_0x0c3a0a84();
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x100) + 0x14))();
  func_0x0c35e5e0(1,0x2c73eb00,0x2c6398c3,0xb7);
  return;
}


