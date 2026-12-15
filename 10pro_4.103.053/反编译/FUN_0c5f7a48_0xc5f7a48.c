// FUN_0c5f7a48 @ 0xc5f7a48  (thumb)

void FUN_0c5f7a48(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    uVar2 = func_0x0c5965c0();
    if (param_2 == 0) {
      func_0x0c596678(*(undefined4 *)(param_1 + 0x54),2);
      func_0x0c595f40(*(undefined4 *)(param_1 + 0x54),1);
      bVar1 = *(byte *)(param_1 + 0x60);
    }
    else {
      func_0x0c596678(*(undefined4 *)(param_1 + 0x54),3);
      bVar1 = *(byte *)(param_1 + 0x60);
    }
    if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (param_2 != (uVar2 & 1))) {
      (*(code *)0x2c6af1)(*(undefined4 *)(param_1 + 0x54),0x21,0,param_4);
      return;
    }
  }
  return;
}


