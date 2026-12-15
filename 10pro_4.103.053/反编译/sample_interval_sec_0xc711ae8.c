// sample_interval_sec @ 0xc711ae8  (thumb)

void sample_interval_sec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (*(int *)(param_1 + 0x94) == 0) {
    iVar1 = FUN_0c8a620c(0xe0000006,0x2cc7b604);
    *(int *)(param_1 + 0x94) = iVar1;
    if (iVar1 == 0) goto FUN_0c711a18;
  }
  iVar1 = FUN_0c8a651c();
  if (iVar1 == 0) {
    FUN_0c8a6450(*(undefined4 *)(param_1 + 0x94),15000);
  }
FUN_0c711a18:
  FUN_0c711a84(*(byte *)(param_1 + 0x86) ^ 1);
  func_0x0c596e18(auStack_170,0,0x160,uStack_10);
  func_0x0c595e00(auStack_170,0,0x160);
  auStack_170[0] = 0x42b02;
  uStack_168 = 0x24;
  uStack_160 = 1;
  FUN_0ca4ef40(6,0,0x2cc7b664,0x2cc7b604,0x2cdd654c);
  FUN_0c8ee6ac(auStack_170,0);
  return;
}


