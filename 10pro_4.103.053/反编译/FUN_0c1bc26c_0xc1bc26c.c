// FUN_0c1bc26c @ 0xc1bc26c  (thumb)

undefined4 FUN_0c1bc26c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = FUN_0c1a0230(param_1,1,0);
  uVar2 = FUN_0c1a0230(param_1,2,0);
  uVar3 = FUN_0c1a025c(param_1,3,0x2cc774f8,0);
  uVar4 = FUN_0c1a025c(param_1,4,0x2cbef188,0);
  iVar5 = FUN_0c1bbf58(param_1,uVar1,uVar2,uVar3,uVar4);
  if (iVar5 != 0) {
    return 1;
  }
  FUN_0c19e0bc(param_1);
  FUN_0c19d430(param_1,0xfffffffe,1);
  return 2;
}


