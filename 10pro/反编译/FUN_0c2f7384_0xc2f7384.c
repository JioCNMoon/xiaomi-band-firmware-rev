// FUN_0c2f7384 @ 0xc2f7384  (thumb)

undefined4 FUN_0c2f7384(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [4];
  undefined1 uStack_24;
  
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c2ea110(param_1);
    if (0x13 < (param_2 & 0xffff)) {
      FUN_0c130d20(7,0x2cb54458,uVar2,0x2cb30c28);
      return 0;
    }
    FUN_0c130d20(7,0x2cb54458,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2ccfecf8));
  }
  if (param_2 == 0) {
    uStack_24 = *(undefined1 *)(param_1 + 0x12);
    auStack_28[0] = 1;
    const_object_test(auStack_28);
    uStack_24 = *(undefined1 *)(param_1 + 0x13);
    auStack_28[0] = 2;
    const_object_test(auStack_28);
    uStack_24 = *(undefined1 *)(param_1 + 0x14);
    auStack_28[0] = 3;
    const_object_test(auStack_28);
    iVar1 = FUN_0c2f59a0();
    if (iVar1 == 0) {
      FUN_0c2ea0d0(param_1,0x2ccfed84);
      return 1;
    }
    iVar1 = FUN_0c2f5990();
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x11) = 1;
    }
  }
  else if (param_2 != 2) {
    return 0;
  }
  FUN_0c2ea0d0(param_1,0x2ccfedac);
  return 1;
}


