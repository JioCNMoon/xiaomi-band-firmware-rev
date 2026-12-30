// FUN_0c1b4050 @ 0xc1b4050  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1b4050(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = iRam200bedd4;
  if ((*(char *)(param_1 + 0x39) == '\0') || (*(char *)(param_1 + 0x38) != '\0')) {
    if (iRam200bedd4 != 0) {
      if (uRam200bede8 == 0) {
        *(undefined4 *)(param_1 + 0x3c) = 0x19;
        *(undefined1 *)(param_1 + 0x40) = 2;
        *(undefined1 *)(param_1 + 0x42) = 0;
        *(char *)(param_1 + 0x41) = (char)param_2;
        FUN_0c4105b4(iVar2,param_1 + 0x3c);
        cVar1 = cRam200be441;
        if (iRam200bedd4 == 0) {
          uVar3 = 3;
          uVar4 = 0x2c67aee1;
          goto LAB_0c1b4080;
        }
        *(char *)(param_1 + 0xd) = cRam200be441;
        if (cVar1 == '\0') {
          FUN_0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
          FUN_0c18795c(param_1,0x2c5ebb84,0x19,400000,0);
        }
        *(undefined4 *)(param_1 + 0x44) = 0;
        func_0x0c4349c0(param_1 + 0x48,0,0x40);
        func_0x0c4349c0(param_1 + 0x88,0,4);
        FUN_0c190418(param_1 + 0x8c);
        FUN_0c190418(param_1 + 0x9c);
        uRam200bede0 = 0;
        uRam200bede4 = 0;
        uRam200bedd8 = 0;
        uRam200beddc = 0;
      }
      else {
        FUN_0c410934(iRam200bedd4,param_2);
      }
    }
    uRam200bede8 = 1 << (param_2 & 0xff) | uRam200bede8;
    FUN_0c06b0e8(6,_FUN_0c1b4194,0x2c67aeb3,param_2,uRam200bede8);
    if ((int)(uRam200bede8 << 0x1f) < 0) {
      uRam200bee0c = 1;
    }
    *(undefined1 *)(param_1 + 0x3a) = 2;
  }
  else {
    *(undefined1 *)(param_1 + 0x3a) = 1;
    uVar3 = 6;
    uVar4 = _Nfc_NfcID_OPEN_TAI;
LAB_0c1b4080:
    FUN_0c06b0e8(uVar3,uVar4,0x2c67aeb3);
  }
  return;
}


