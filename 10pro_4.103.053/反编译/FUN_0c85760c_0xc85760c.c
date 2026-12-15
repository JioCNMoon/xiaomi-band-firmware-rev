// FUN_0c85760c @ 0xc85760c  (thumb)

undefined4 FUN_0c85760c(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c9141f0(0x2ccbdbc8,param_1);
  if (((uVar1 != 0) && (uVar1 <= param_3)) &&
     (iVar2 = FUN_0c914678(0x2ccbdbc8,param_1,param_2,uVar1), iVar2 != 0)) {
    *param_4 = iVar2;
    return 0;
  }
  return 0xff;
}


