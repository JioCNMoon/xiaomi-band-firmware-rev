//  @ 0xc238c7c  (thumb)

void FUN_0c238c7c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined2 unaff_r4;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  
  *(undefined4 *)(param_1 + unaff_r6) = param_4;
  *(undefined2 *)(param_3 + 0x3c) = unaff_r4;
  if ((param_2 == 0x12) && (iVar2 = *(int *)(param_1 + 0x38), iVar2 != 0)) {
    func_0x0c06b0e8(6,0x2c6a569a,0x2c6a5183,0x2c6a80fa);
    if (*(int *)(iVar2 + 4) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x24);
      uVar1 = func_0x0c0645e0(0x2c6a56c7);
      func_0x0c1f01be(uVar3,uVar1);
      FUN_0c238b18(iVar2);
      func_0x0c3c2c24(*(undefined4 *)(iVar2 + 4));
    }
  }
  return;
}


