// FUN_0c3f080c @ 0xc3f080c  (thumb)

undefined4 FUN_0c3f080c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 != -1) {
    iStack_20 = param_1[2];
    if (iStack_20 != 0) {
      iStack_24 = param_1[1];
      puStack_18 = &UNK_0c4b07c9;
      uStack_14 = 0;
      uStack_1c = (uint)*(byte *)(param_1 + 5);
      uVar2 = FUN_0c3eb338(param_1[4],&iStack_24);
      return uVar2;
    }
    FUN_0c130d20(3,0x2cb83b14,0x2cb83ac4,0x2cbbd290);
  }
  return 0xffffffff;
}


