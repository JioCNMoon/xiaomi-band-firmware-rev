// FUN_0c1e7948 @ 0xc1e7948  (thumb)

undefined4 FUN_0c1e7948(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = ps_record_2(0xff,1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd0150,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a290);
    uVar3 = 4;
  }
  else {
    uVar3 = FUN_0c914ca8();
    iVar4 = FUN_0c54c588(uVar3,iVar2,0);
    if (iVar4 < 1) {
      uVar3 = FUN_0c914ca8();
      FUN_0ca4ef40(3,0,0x2cbcba68,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a290,uVar3);
      FUN_0ca57f88(iVar2);
      return 2;
    }
    uVar1 = func_0x0c5975d8(iVar2);
    uVar3 = FUN_0ca82cf0(6);
    FUN_0ca83718(uVar3,iVar2,uVar1,param_1,param_2,param_3);
    FUN_0ca57f88(iVar2);
    uVar3 = 0;
  }
  return uVar3;
}


