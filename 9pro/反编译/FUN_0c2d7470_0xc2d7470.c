// FUN_0c2d7470 @ 0xc2d7470  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  FUN_0c06b0e8(6,_FUN_0c2d74c0,0x2c68b4ac,0x2c6e49e5,uVar1);
  if (iVar3 == 0) {
    FUN_0c1d8710(uVar2,&UNK_0c26f575);
    pl_PL(uVar2,0);
  }
  else {
    FUN_0c1f041c(uVar2);
  }
  return;
}


