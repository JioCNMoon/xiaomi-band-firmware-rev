// FUN_0c2d7478 @ 0xc2d7478  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  FUN_0c06b0e8(6,_FUN_0c2d74c0,0x2c68b4ac,0x2c6e49e5);
  if (iVar2 == 0) {
    FUN_0c1d8710(uVar1,&UNK_0c26f575);
    pl_PL(uVar1,0);
  }
  else {
    FUN_0c1f041c(uVar1);
  }
  return;
}


