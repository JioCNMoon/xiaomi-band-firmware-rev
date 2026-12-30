// FUN_0c754bf4 @ 0xc754bf4  (thumb)

int FUN_0c754bf4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined2 uStack_14;
  ushort uStack_12;
  
  iVar1 = FUN_0c130b48(param_1,param_2,6);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    uStack_18 = *param_1;
    uStack_14 = *(undefined2 *)(param_1 + 1);
    uStack_12 = 0x301;
    iVar1 = FUN_0c73f378(&uStack_18,param_2);
    if (iVar1 == 0) {
      uStack_12 = uStack_12 & 0xff00;
      iVar1 = FUN_0c73f378(&uStack_18,param_2);
      return iVar1;
    }
  }
  return iVar1;
}


