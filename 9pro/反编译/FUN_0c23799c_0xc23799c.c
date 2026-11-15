//  @ 0xc23799c  (thumb)

void FUN_0c23799c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_2 == 0x12) && (iVar2 = *(int *)(param_1 + 0x38), iVar2 != 0)) {
    func_0x0c06b0e8(6,0x2c6a4fcf,0x2c6a5183,0x2c6a8093);
    if (*(int *)(iVar2 + 4) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x24);
      uVar1 = func_0x0c0645e0(0x2c6a4ffb);
      func_0x0c1f01be(uVar3,uVar1);
      FUN_0c236514(iVar2);
      func_0x0c3c2c24(*(undefined4 *)(iVar2 + 4));
    }
  }
  return;
}


