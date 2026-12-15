// FUN_0c7c5518 @ 0xc7c5518  (thumb)

void FUN_0c7c5518(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (param_3 - 2 < 3) {
LAB_0c7c5546:
    uVar1 = 0x2cc4cca0;
    goto FUN_0c8a9968;
  }
  if (5 < param_3 - 10) {
    if (0x25 < param_3) {
      if ((param_3 - 0x26 & 0xffff) < 0x23) {
        switch(param_3) {
        case 0x26:
          uVar1 = 0x2cc50a6c;
          break;
        default:
          goto LAB_0c7c55aa;
        case 0x28:
        case 0x3e:
        case 0x3f:
          goto LAB_0c7c55b8;
        case 0x29:
        case 0x34:
          uVar1 = 0x2cbc4d90;
          break;
        case 0x47:
        case 0x48:
          uVar1 = 0x2cbe1408;
        }
      }
      else {
LAB_0c7c55aa:
        uVar1 = 0;
      }
      goto FUN_0c8a9968;
    }
    if (6 < param_3) {
      if ((1 << (param_3 - 7 & 0xff) & 0x43020003U) != 0) goto LAB_0c7c5546;
      if (param_3 != 0x21) {
        uVar1 = 0x2cbc4d90;
        if (param_3 != 0x23) {
          uVar1 = 0;
        }
        goto FUN_0c8a9968;
      }
LAB_0c7c55b8:
      uVar1 = 0x2cbf83b4;
      goto FUN_0c8a9968;
    }
    if (param_3 == 6) {
      uVar1 = 0x2cc77760;
      goto FUN_0c8a9968;
    }
  }
  uVar1 = 0x2cc9df38;
FUN_0c8a9968:
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined1 *)(param_1 + 0x10) = 0xff;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}


