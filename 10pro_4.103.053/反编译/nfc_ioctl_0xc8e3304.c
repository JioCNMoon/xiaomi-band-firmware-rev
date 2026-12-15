// nfc_ioctl @ 0xc8e3304  (thumb)

undefined4 nfc_ioctl(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar1 = FUN_0c8e076c();
  iVar2 = FUN_0c19d6c0(param_1,2);
  if (iVar2 != 5) {
    func_0x0c5977d0(uVar1);
    return 0;
  }
  FUN_0c19e420(param_1,2,0x2cc4b99c);
  iVar2 = FUN_0c19dd60(param_1,0xffffffff,0);
  if ((iVar2 != 0) && (iVar3 = func_0x0c597140(iVar2,0x2cd0f1e4), iVar3 != 0)) {
    iVar3 = func_0x0c597140(iVar2,0x2cccf204);
    if (iVar3 == 0) {
      uVar6 = 1;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf210);
    if (iVar3 == 0) {
      uVar6 = 2;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf21c);
    if (iVar3 == 0) {
      uVar6 = 3;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf228);
    if (iVar3 == 0) {
      uVar6 = 4;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf234);
    uVar6 = 5;
    if (iVar3 == 0) goto LAB_0c8e3356;
    iVar3 = func_0x0c597140(iVar2,0x2cccf240);
    if (iVar3 == 0) {
      uVar6 = 6;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf24c);
    if (iVar3 == 0) {
      uVar6 = 7;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf258);
    if (iVar3 == 0) {
      uVar6 = 8;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf264);
    if ((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar2,0x2cccf26c), iVar3 == 0)) {
      uVar6 = 9;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf274);
    if (iVar3 == 0) {
      uVar6 = 10;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf280);
    if (iVar3 == 0) {
      uVar6 = 0xb;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf28c);
    if (iVar3 == 0) {
      uVar6 = 0xc;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,0x2cccf298);
    if (iVar3 == 0) {
      uVar6 = 0xd;
      goto LAB_0c8e3356;
    }
    iVar2 = func_0x0c597140(iVar2,0x2cccf2a0);
    if (iVar2 == 0) {
      uVar6 = 0xe;
      goto LAB_0c8e3356;
    }
  }
  uVar6 = 0;
LAB_0c8e3356:
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,2,0x2cbf0f7c);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 1) {
    uVar4 = FUN_0c19dce0(param_1,0xffffffff);
  }
  else {
    iVar2 = FUN_0c19d7c8();
    if (iVar2 == 0) {
      uVar7 = FUN_0c19dba8(param_1,0xffffffff,0);
      uVar4 = FUN_0ca9d96c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
    else {
      uVar4 = FUN_0c19dc40(param_1,0xffffffff,0);
    }
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,2,0x2cc04870);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 1) {
    uVar5 = FUN_0c19dce0(param_1,0xffffffff);
  }
  else {
    iVar2 = FUN_0c19d7c8();
    if (iVar2 == 0) {
      uVar7 = FUN_0c19dba8(param_1,0xffffffff,0);
      uVar5 = FUN_0ca9d96c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
    else {
      uVar5 = FUN_0c19dc40(param_1,0xffffffff,0);
    }
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,2,0x2cccf2ac);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 1) {
    iVar2 = FUN_0c19dce0(param_1,0xffffffff);
  }
  else {
    iVar2 = FUN_0c19d7c8();
    if (iVar2 == 0) {
      uVar7 = FUN_0c19dba8(param_1,0xffffffff,0);
      iVar2 = FUN_0ca9d96c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
    else {
      iVar2 = FUN_0c19dc40(param_1,0xffffffff,0);
    }
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  func_0x0c596c00(uVar1,uVar6,uVar4,uVar5,iVar2);
  return 0;
}


