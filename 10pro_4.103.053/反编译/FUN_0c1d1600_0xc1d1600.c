// FUN_0c1d1600 @ 0xc1d1600  (thumb)

undefined4 FUN_0c1d1600(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_2;
  if (*(int *)(param_1 + 0x2c4) < 0) {
    FUN_0ca4ef40(3,0,0x2cbc791c,0x2cd779ec);
  }
  else {
    iVar1 = FUN_0ca27b7c(*(int *)(param_1 + 0x2c4),0xe04,auStack_14);
    if (-1 < iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254(iVar1);
    FUN_0ca4ef40(3,0,0x2cbc7980,0x2cd779ec,*puVar2);
  }
  return 0xffffffff;
}


