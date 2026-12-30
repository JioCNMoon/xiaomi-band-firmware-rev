// FUN_0c10fda8 @ 0xc10fda8  (thumb)

void FUN_0c10fda8(uint param_1,byte *param_2)

{
  uint uVar1;
  
  if (((param_1 & 0xfd) == 0x21) || (param_1 - 10 < 2)) {
    if ((piRam200bbb84 != (int *)0x0) && (*piRam200bbb84 != 0)) {
      if (cRam200bbc16 != '\0') {
        cRam200bbc16 = '\0';
        uRam200bbbe7 = 0;
      }
      (*(code *)*piRam200bbb84)(param_1,*param_2);
    }
  }
  else {
    uVar1 = (uint)uRam200bbd18;
    if ((param_1 == 6) || (uVar1 != 0xff)) {
      if (param_1 != uVar1) {
        return;
      }
      if (uVar1 == 3) {
        if (((param_2 == (byte *)0x0) || (*param_2 != 0)) || (0x25 < *(ushort *)(param_2 + 2))) {
          FUN_0c06b0e8(3,0x2c64d2bd,0x2c64efe3);
        }
        else {
          func_0x0c4349f0(iRam200bbcdc + 3,param_2 + 4);
        }
      }
      uRam200bbd18 = 0xff;
      if (param_2 != (byte *)0x0) {
        param_2 = (byte *)(uint)*param_2;
      }
      uRam200bbc30 = SUB41(param_2,0);
    }
    else if (param_1 == 5) {
      if (puRam200bbb88 == (undefined4 *)0x0) {
        return;
      }
      if ((code *)*puRam200bbb88 == (code *)0x0) {
        return;
      }
      (*(code *)*puRam200bbb88)(param_2,5);
      return;
    }
    category_on_create(uRam200bb7ec);
  }
  return;
}


