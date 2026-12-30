// FUN_0c1acd7c @ 0xc1acd7c  (thumb)

undefined4 FUN_0c1acd7c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_58 [68];
  
  uVar1 = FUN_0c1947d0(*(undefined1 *)(param_1 + 0x148));
  uVar2 = FUN_0c194bfc();
  iVar3 = FUN_0c194b38(uVar1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),
                       auStack_58);
  if (iVar3 == 0) {
    iVar3 = FUN_0c1970d0(param_2 + 0xcc,*(undefined1 *)(param_1 + 0x149));
    if (iVar3 != 0) {
      uVar1 = FUN_0c1971b8(*(undefined1 *)(param_1 + 0x149),*(undefined4 *)(param_1 + 0x14c),
                           param_2 + 0xcc,*(undefined1 *)(param_1 + 0x148),auStack_58,uVar2,
                           *(undefined4 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x140));
      return uVar1;
    }
  }
  return 0xffffffff;
}


