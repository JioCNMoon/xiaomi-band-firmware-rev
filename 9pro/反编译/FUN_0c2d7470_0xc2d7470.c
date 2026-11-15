//  @ 0xc2d7470  (thumb)

void FUN_0c2d7470(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = 0x2c68ec59;
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    uVar1 = 0x2c6af372;
  }
  func_0x0c06b0e8(6,0x2c6e2834,0x2c68b4ac,0x2c6e49e5,uVar1);
  if (iVar3 == 0) {
    func_0x0c1d8710(uVar2,&UNK_0c26f575);
    func_0x0c1dee00(uVar2,0);
  }
  else {
    func_0x0c1f041c(uVar2);
  }
  return;
}


