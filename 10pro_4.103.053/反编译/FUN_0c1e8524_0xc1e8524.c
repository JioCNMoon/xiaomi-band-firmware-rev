// FUN_0c1e8524 @ 0xc1e8524  (thumb)

void FUN_0c1e8524(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_50 [44];
  
  func_0x0c596e18(auStack_50,0,0x28);
  uVar1 = FUN_0c347c5c(param_2);
  FUN_0ca4ef40(6,0,0x2cbd038c,0x2cbcb8a4,0x2ccd019c,0x2cd7a550,uVar1);
  if (param_4 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cbd03b8,0x2cbcb8a4,0x2ccd019c,0x2cd7a550,param_4);
  iVar2 = 0;
  do {
    FUN_0c3483cc(param_3,auStack_50,0x28);
    iVar3 = iVar2 + 1;
    FUN_0ca4ef40(6,0,0x2cbd03d4,0x2cbcb8a4,0x2ccd019c,0x2cd7a550,iVar2,auStack_50);
    param_3 = param_3 + 0x14;
    iVar2 = iVar3;
  } while (param_4 != iVar3);
  return;
}


