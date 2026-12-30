// FUN_0c157f20 @ 0xc157f20  (thumb)

undefined4 FUN_0c157f20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0x3b) {
    uVar1 = FUN_0c157794();
  }
  else if (((iVar2 == -0x56) || (iVar2 == 0x7d)) || (*(int *)(param_1 + 0x30) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = common_ecb(param_1,0x2c661a56,0x3b);
  }
  return uVar1;
}


