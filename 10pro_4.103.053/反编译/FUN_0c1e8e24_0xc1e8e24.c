// FUN_0c1e8e24 @ 0xc1e8e24  (thumb)

undefined4 FUN_0c1e8e24(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cbd05fc,0x2cbcb8a4,0x2ccd019c,0x2cd7a664,param_1);
  if ((iRam200fe4d8 == 0) && (uVar2 = FUN_0c1e7328(0x200fe4d8,0xc1e8af1), iRam200fe4d8 == 0)) {
    return uVar2;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd0560,0x2cbcb8a4,0x2ccd019c,0x2cd7a63c,0);
    iVar1 = FUN_0c1daf18();
    if (iVar1 != 0) {
      uVar2 = FUN_0c1daefc();
      FUN_0cab4460(uVar2,0x2cbd0578,0,0);
    }
    if (iRam200fe4d8 != 0) {
      iVar1 = FUN_0c280a18();
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbcff4c,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a37c,iVar1);
      return 0x12;
    }
    FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a37c);
    return 5;
  }
  FUN_0ca4ef40(6,0,0x2cbd0560,0x2cbcb8a4,0x2ccd019c,0x2cd7a63c,1);
  iVar1 = FUN_0c1daf18();
  if (iVar1 != 0) {
    uVar2 = FUN_0c1daefc();
    FUN_0cab4460(uVar2,0x2cbd0578,1,0);
  }
  iVar1 = iRam200fe4d8;
  iVar3 = param_1 * 1000 + 1000;
  if (iRam200fe4d8 == 0) {
    FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390);
    return 5;
  }
  *(undefined4 *)(iRam200fe4d8 + 0x68) = 0;
  FUN_0c1d9534();
  FUN_0c2789f0();
  if (*(char *)(iVar1 + 0x60) == '\x01') {
    iVar1 = FUN_0c280bc0(iVar1,0xc1e7185,iVar3,0,iVar3,0);
  }
  else {
    iVar1 = FUN_0c280bc0(iVar1,0xc1e7185,iVar3,0,0);
  }
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390,iVar1);
    return 0x12;
  }
  return 0;
}


