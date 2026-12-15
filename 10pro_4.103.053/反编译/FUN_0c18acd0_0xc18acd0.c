// FUN_0c18acd0 @ 0xc18acd0  (thumb)

undefined4 FUN_0c18acd0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c13d930(0x2cd878c4,param_1,param_3,param_1,param_4);
  FUN_0c13da24();
  FUN_0c16b40c(uVar1,0);
  if (param_2 != 0) {
    uVar2 = FUN_0c187664(uVar1);
    FUN_0c187aa4(uVar2,param_2);
  }
  if (param_3 != 0) {
    uVar2 = FUN_0c188ac4(uVar1);
    FUN_0c1898d0(uVar2,param_3);
    FUN_0c189a00(uVar2,3);
    FUN_0c16b45c(uVar2,1);
  }
  return uVar1;
}


