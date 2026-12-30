// FUN_0c238c88 @ 0xc238c88  (thumb)

void FUN_0c238c88(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_2 == 0x12) && (iVar2 = *(int *)(param_1 + 0x38), iVar2 != 0)) {
    FUN_0c06b0e8(6,0x2c6a569a,0x2c6a5183,0x2c6a80fa);
    if (*(int *)(iVar2 + 4) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x24);
      uVar1 = FUN_0c0645e0(0x2c6a56c7);
      FUN_0c1f01be(uVar3,uVar1);
      FUN_0c238b18(iVar2);
      ins_text(*(undefined4 *)(iVar2 + 4));
    }
  }
  return;
}


