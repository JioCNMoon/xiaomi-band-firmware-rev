// after_sale_init_2 @ 0xc531df8  (thumb)

void after_sale_init_2(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    bVar1 = (*(byte *)(param_2 + 4) & 1) != 0;
    if (bVar1) {
      param_2 = *(int *)(param_2 + 0xc);
    }
    uStack_10 = 0;
    uStack_1c = 0;
    uStack_c = 0;
    uStack_14 = *(undefined4 *)(param_1 + 8);
    if (!bVar1) {
      param_2 = param_2 + 5;
    }
    iStack_18 = param_2;
    (**(code **)(param_1 + 4))(&uStack_1c);
    return;
  }
  return;
}


