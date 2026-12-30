// FUN_0c36dac0 @ 0xc36dac0  (thumb)

undefined4 FUN_0c36dac0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_2;
  iVar1 = FUN_0c354e78(param_1 + 0xa0,auStack_14);
  if (iVar1 == param_1 + 0xa4) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}


