//  @ 0xc2d7478  (thumb)

void FUN_0c2d7478(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack00000000;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  uStack00000000 = param_4;
  if (iVar2 == 0) {
    uStack00000000 = param_3;
  }
  func_0x0c06b0e8(6,0x2c6e2834,0x2c68b4ac,0x2c6e49e5);
  if (iVar2 == 0) {
    func_0x0c1d8710(uVar1,&UNK_0c26f575);
    func_0x0c1dee00(uVar1,0);
  }
  else {
    func_0x0c1f041c(uVar1);
  }
  return;
}


