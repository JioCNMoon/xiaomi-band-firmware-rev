//  @ 0xc10fe70  (thumb)

void FUN_0c10fe70(uint param_1,byte *param_2)

{
  byte bVar1;
  
  if (param_1 == 0x13) {
    if (param_2[1] != 0xc0) {
      uRam200bbd18 = 0xff;
    }
  }
  else if (param_1 < 0x14) {
    if (param_1 == 3) {
      func_0x0c06b0e8(4,0x2c64d2e1,0x2c64efd3,param_2[4]);
      bRam200bbc30 = param_2[4];
    }
    else if (((param_1 == 0xe) && (iRam200bbb88 != 0)) &&
            (*(code **)(iRam200bbb88 + 0x10) != (code *)0x0)) {
      bVar1 = param_2[3];
      (**(code **)(iRam200bbb88 + 0x10))(*param_2,param_2[2],bVar1,bVar1,param_2 + 4,bVar1);
    }
  }
  else if (param_1 == 0x14) {
    func_0x0c06b0e8(4,0x2c64d319,0x2c64efd3,*(undefined4 *)((uint)*param_2 * 4 + 0x2c64e064));
    bRam200bbc30 = *param_2;
  }
  if ((uRam200bbd18 == param_1) || ((cRam200bbb2f != '\0' && (param_1 == 3)))) {
    bRam200bbc30 = *param_2;
    uRam200bbd18 = 0xff;
    category_on_create(uRam200bb7f0);
  }
  return;
}


