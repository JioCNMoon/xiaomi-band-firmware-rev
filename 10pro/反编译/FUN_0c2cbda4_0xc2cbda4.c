// FUN_0c2cbda4 @ 0xc2cbda4  (thumb)

undefined4 FUN_0c2cbda4(int param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  iVar1 = FUN_0c125184(param_1 + 0x13d);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  xcE(param_1 + 0x88,0x2cb5069c,auStack_14);
  return auStack_14[0];
}


