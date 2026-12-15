// nfc_ioctl @ 0xc8e3305  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_ioctl(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar1 = func_0x0c8e076c();
  iVar2 = func_0x0c19d6c0(param_1,2);
  if (iVar2 != 5) {
    func_0x0c5977d0(uVar1);
    return 0;
  }
  func_0x0c19e420(param_1,2,_DAT_0c8e356c);
  iVar2 = func_0x0c19dd60(param_1,0xffffffff,0);
  if ((iVar2 != 0) && (iVar3 = func_0x0c597140(iVar2,_DAT_0c8e3570), iVar3 != 0)) {
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e3580);
    if (iVar3 == 0) {
      uVar6 = 1;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e3584);
    if (iVar3 == 0) {
      uVar6 = 2;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e3588);
    if (iVar3 == 0) {
      uVar6 = 3;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e358c);
    if (iVar3 == 0) {
      uVar6 = 4;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e3590);
    uVar6 = 5;
    if (iVar3 == 0) goto LAB_0c8e3356;
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e3594);
    if (iVar3 == 0) {
      uVar6 = 6;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e3598);
    if (iVar3 == 0) {
      uVar6 = 7;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e359c);
    if (iVar3 == 0) {
      uVar6 = 8;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e35a0);
    if ((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar2,_DAT_0c8e35a4), iVar3 == 0)) {
      uVar6 = 9;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e35a8);
    if (iVar3 == 0) {
      uVar6 = 10;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e35ac);
    if (iVar3 == 0) {
      uVar6 = 0xb;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e35b0);
    if (iVar3 == 0) {
      uVar6 = 0xc;
      goto LAB_0c8e3356;
    }
    iVar3 = func_0x0c597140(iVar2,_DAT_0c8e35b4);
    if (iVar3 == 0) {
      uVar6 = 0xd;
      goto LAB_0c8e3356;
    }
    iVar2 = func_0x0c597140(iVar2,_DAT_0c8e35b8);
    if (iVar2 == 0) {
      uVar6 = 0xe;
      goto LAB_0c8e3356;
    }
  }
  uVar6 = 0;
LAB_0c8e3356:
  func_0x0c19d3c4(param_1,0xfffffffe);
  func_0x0c19e420(param_1,2,_DAT_0c8e3574);
  iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 1) {
    uVar4 = func_0x0c19dce0(param_1,0xffffffff);
  }
  else {
    iVar2 = func_0x0c19d7c8();
    if (iVar2 == 0) {
      uVar7 = func_0x0c19dba8(param_1,0xffffffff,0);
      uVar4 = func_0x0ca9d96c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
    else {
      uVar4 = func_0x0c19dc40(param_1,0xffffffff,0);
    }
  }
  func_0x0c19d3c4(param_1,0xfffffffe);
  func_0x0c19e420(param_1,2,_DAT_0c8e3578);
  iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 1) {
    uVar5 = func_0x0c19dce0(param_1,0xffffffff);
  }
  else {
    iVar2 = func_0x0c19d7c8();
    if (iVar2 == 0) {
      uVar7 = func_0x0c19dba8(param_1,0xffffffff,0);
      uVar5 = func_0x0ca9d96c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
    else {
      uVar5 = func_0x0c19dc40(param_1,0xffffffff,0);
    }
  }
  func_0x0c19d3c4(param_1,0xfffffffe);
  func_0x0c19e420(param_1,2,_DAT_0c8e357c);
  iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 1) {
    iVar2 = func_0x0c19dce0(param_1,0xffffffff);
  }
  else {
    iVar2 = func_0x0c19d7c8();
    if (iVar2 == 0) {
      uVar7 = func_0x0c19dba8(param_1,0xffffffff,0);
      iVar2 = func_0x0ca9d96c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
    else {
      iVar2 = func_0x0c19dc40(param_1,0xffffffff,0);
    }
  }
  func_0x0c19d3c4(param_1,0xfffffffe);
  func_0x0c596c00(uVar1,uVar6,uVar4,uVar5,iVar2 != 0);
  return 0;
}


