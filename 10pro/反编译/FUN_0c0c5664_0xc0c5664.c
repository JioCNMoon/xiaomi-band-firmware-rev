// FUN_0c0c5664 @ 0xc0c5664  (thumb)

void FUN_0c0c5664(int param_1,uint param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(byte *)(param_1 + 0x78) = param_4 & 0xfb | (byte)((param_2 & 1) << 2);
  if (param_2 == 0) {
    iVar1 = FUN_0c0bcd94();
    if ((iVar1 != 0xffff) ||
       (iVar1 = FUN_0c0bcda4(*(undefined4 *)(param_1 + 0x34)), iVar1 != 0xffff)) {
      argument(*(undefined4 *)(param_1 + 0x34),0xffff);
      Cg2o(*(undefined4 *)(param_1 + 0x34),0xffff);
    }
    FUN_0c0bc478(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x3c));
    FUN_0c0adae4(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  else {
    uVar2 = FUN_0c0bb6f0(*(undefined4 *)(param_1 + 0x34));
    FUN_0c0adae4(*(undefined4 *)(param_1 + 0x3c));
    iVar1 = FUN_0c0ada78(uVar2);
    *(int *)(param_1 + 0x3c) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
      FUN_0c0c4c68(param_1);
    }
    iVar1 = FUN_0c0bcd94(*(undefined4 *)(param_1 + 0x34));
    if ((iVar1 != 0xffff) ||
       (iVar1 = FUN_0c0bcda4(*(undefined4 *)(param_1 + 0x34)), iVar1 != 0xffff)) {
      argument(*(undefined4 *)(param_1 + 0x34),0xffff);
      Cg2o(*(undefined4 *)(param_1 + 0x34),0xffff);
    }
  }
  FUN_0c0c4a2c(param_1);
  return;
}


