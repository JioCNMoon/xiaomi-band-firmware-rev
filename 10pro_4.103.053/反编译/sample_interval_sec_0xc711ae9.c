// sample_interval_sec @ 0xc711ae9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sample_interval_sec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (*(int *)(param_1 + 0x94) == 0) {
    iVar1 = func_0x0c8a620c(_DAT_0c711b34,_DAT_0c711b30);
    *(int *)(param_1 + 0x94) = iVar1;
    if (iVar1 == 0) goto LAB_0c711a18;
  }
  iVar1 = func_0x0c8a651c();
  if (iVar1 == 0) {
    func_0x0c8a6450(*(undefined4 *)(param_1 + 0x94),15000);
  }
LAB_0c711a18:
  func_0x0c711a84(*(byte *)(param_1 + 0x86) ^ 1);
  func_0x0c596e18(auStack_170,0,0x160,uStack_10);
  func_0x0c595e00(auStack_170,0,0x160);
  auStack_170[0] = _DAT_0c711a68;
  uStack_168 = 0x24;
  uStack_160 = 1;
  func_0x0ca4ef40(6,0,_DAT_0c711a70,_DAT_0c711a6c,_DAT_0c711a64);
  func_0x0c8ee6ac(auStack_170,0);
  return;
}


