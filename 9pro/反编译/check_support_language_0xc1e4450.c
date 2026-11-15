// check_support_language @ 0xc1e4450  (thumb)

void check_support_language(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  func_0x0c1bb38a();
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      bVar1 = *(byte *)(param_1 + 0x50);
      if ((bVar1 & 8) == 0) {
        func_0x0c1d8498();
        *(uint *)(param_1 + 0x24) = bVar1 & 8;
      }
    }
    uVar2 = func_0x0c1d915e(param_2);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xf7;
  }
  tomatotimer_write_data(param_1);
  return;
}


