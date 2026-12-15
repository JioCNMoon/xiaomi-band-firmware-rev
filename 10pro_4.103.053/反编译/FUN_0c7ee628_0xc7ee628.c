// FUN_0c7ee628 @ 0xc7ee628  (thumb)

void FUN_0c7ee628(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar1 = func_0x0c5971f8(param_2);
  uVar2 = func_0x0c597298();
  iVar3 = func_0x0c596e28(uVar2,0x2cdc4534);
  if (iVar3 != 0) {
    uVar1 = uVar2;
  }
  func_0x0c5976f0(param_2);
  FUN_0ca4ef40(6,0,0x2cca561c,0x2cc966e4,0x2cde7c88,param_1);
  FUN_0c77d974(param_1);
  uVar2 = func_0x0c597408(param_2);
  FUN_0c77d788(param_1,uVar2);
  if (param_3 != 0) {
    uVar2 = func_0x0c597408(param_2);
    uVar4 = FUN_0c79f56c();
    uVar2 = FUN_0c8f7330(uVar4,param_3,uVar1,uVar2,unaff_r4,unaff_r5,unaff_r7,in_lr);
    (*(code *)0x2c6c0d)(uVar1,&UNK_0c8749f9,0x27,uVar2);
    return;
  }
  return;
}


