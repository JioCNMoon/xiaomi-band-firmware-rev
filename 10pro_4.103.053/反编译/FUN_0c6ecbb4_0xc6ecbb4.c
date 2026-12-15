// FUN_0c6ecbb4 @ 0xc6ecbb4  (thumb)

int FUN_0c6ecbb4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if ((param_1 == 0) || (iVar1 = func_0x0c597308(), iVar1 == 0)) {
    return 0;
  }
  iVar2 = FUN_0c6e7e3c();
  iVar3 = FUN_0c6e7e50();
  iVar4 = FUN_0c6ee2e8();
  if ((((iVar2 == 0) || (iVar3 != 0)) || (iVar4 == 0)) || (iVar2 = FUN_0c8f3078(), iVar2 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc75cb4,0x2cc0608c,0x2cdd44cc);
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc75cf4,0x2cc0608c,0x2cdd44cc);
  uVar5 = *(int *)(iVar1 + 4) << 1 | (uint)(*(byte *)(iVar1 + 3) >> 7);
  if (uVar5 < 0x24) {
    switch(uVar5) {
    case 5:
    case 0xe:
      uVar6 = 0xffffffff;
      uVar7 = 0xfffffc18;
      break;
    default:
      goto LAB_0c6ecc5c;
    case 0x19:
    case 0x23:
      uVar7 = 60000;
      uVar6 = 0x3c;
      break;
    case 0x1b:
LAB_0c6ecd36:
      uVar7 = 35000;
      uVar6 = 0x23;
    }
  }
  else {
    if ((uVar5 == 0x3c) || (uVar5 == 0x45)) goto LAB_0c6ecd36;
LAB_0c6ecc5c:
    uVar7 = 10000;
    uVar6 = 10;
  }
  FUN_0ca4ef40(6,0,0x2cc75d14,0x2cc0608c,0x2cdd44ac,uVar6);
  if (cRam20109a18 != '\r') {
    uVar6 = FUN_0c9012d4();
    FUN_0c2809d0(uVar6,0x20109a10);
  }
  FUN_0c280bc0(0x20109a10,0xc6ec78d,uVar7,0,0,0);
  iVar1 = iRam20109a94;
  if (iRam20109a94 != 0) {
    for (iVar2 = func_0x0c597308(iRam20109a94); iVar2 != 0; iVar2 = func_0x0c597628(iVar1,iVar2)) {
      iVar3 = FUN_0c6ec224();
      (**(code **)(iVar3 + 8))(iVar2);
      FUN_0c8a2068(iVar2);
    }
    func_0x0c596ba8(iVar1,0);
    func_0x0c596b38(iVar1);
  }
  iRam20109a94 = FUN_0c6ec318(param_1,1);
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if (iVar1 != 2) {
    FUN_0ca4ef40(6,0,0x2cc75d30,0x2cc0608c,0x2cdd44cc);
    FUN_0c8da45c(0x2cc75d50,7);
  }
  uVar5 = FUN_0c8fb718();
  if (uVar5 == 0) {
    uStack_34 = uVar5;
    uStack_30 = uVar5;
    uStack_2c = uVar5;
    uStack_28 = uVar5;
    uStack_24 = uVar5;
    uStack_24 = FUN_0c902898(4);
    if (uStack_24 == 0) {
      uStack_28 = FUN_0c9029f4(4);
      if ((uStack_24 == 0) && (uStack_28 == 0)) goto LAB_0c6ecd18;
    }
    else {
      uStack_2c._0_2_ = CONCAT11(2,(undefined1)uStack_2c);
    }
    FUN_0c8fb0e8(&uStack_34);
  }
LAB_0c6ecd18:
  FUN_0c9005fc(&uStack_34,4);
  if ((uStack_34 & 0xff) != 1) {
    FUN_0c6ec61c();
    return iVar4;
  }
  return iVar4;
}


