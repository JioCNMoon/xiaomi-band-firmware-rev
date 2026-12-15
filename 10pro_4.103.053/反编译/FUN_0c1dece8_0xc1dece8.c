// FUN_0c1dece8 @ 0xc1dece8  (thumb)

undefined4 FUN_0c1dece8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0ca4ef40(3,0,0x2cbcd6b0,0x2cbcb8a4,0x2cbc8e0c,0x2cd7881c,param_1,param_2);
  iVar1 = ps_record_2(0x48,1);
  if (iVar1 == 0) {
    FUN_0ca3dfe4(0x2cbcd6d8,0x160,0);
  }
  else {
    *(char *)(iVar1 + 4) = (char)param_1;
    uVar2 = FUN_0c1d9534();
    uVar4 = 0x2cbbcec4;
    if (param_1 != 0) {
      uVar4 = 0x2cbbcebc;
    }
    param_1 = 0x2cbcd724;
    iVar3 = FUN_0c281b38(uVar2,0x2cbcd724,uVar4,0xc1de8e1,iVar1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbc8e0c,0x2cd7881c,param_1,param_2);
  FUN_0ca57f88(iVar1);
  return 0xffffffff;
}


