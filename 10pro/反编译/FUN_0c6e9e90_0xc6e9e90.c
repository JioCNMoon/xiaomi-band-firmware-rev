// FUN_0c6e9e90 @ 0xc6e9e90  (thumb)

undefined4 FUN_0c6e9e90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c6ebe50(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar2;
}


