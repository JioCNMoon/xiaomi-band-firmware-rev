// FUN_0c789728 @ 0xc789728  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c789728(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_0c78aff8();
  iVar2 = FUN_0c789e50(param_1,uVar1);
  iVar3 = 3;
  while( true ) {
    if (-1 < iVar2) {
      FUN_0c130d20(6,0x2cc864cc,0x2cda182c,0x34);
      FUN_0c78a3dc(5,_FUN_0c7897c8);
      FUN_0c78a3dc(6,&UNK_0c84bba1);
      return 0;
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    FUN_0c130d20(4,0x2cc86494,0x2cda182c,0x31);
    FUN_0c21c65c(1000);
    iVar2 = FUN_0c789e50(param_1,uVar1);
  }
  FUN_0c130d20(4,0x2cc86454,0x2cda182c,0x2e,3);
  return 0xffffffff;
}


