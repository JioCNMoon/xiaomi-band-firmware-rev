// FUN_0c44e55c @ 0xc44e55c  (thumb)

void FUN_0c44e55c(uint param_1,undefined4 param_2)

{
  bool bVar1;
  
  if (param_1 != 0x80) {
    if (param_1 < 0x81) {
      if ((param_1 == 0x20) || (param_1 == 0x40)) goto LAB_0c44e578;
      bVar1 = param_1 == 0x10;
    }
    else {
      if (param_1 == 0x100) goto LAB_0c44e578;
      bVar1 = param_1 == 0x8000;
    }
    if (!bVar1) {
      param_1 = 1 << (param_1 & 0xff) & 0xffff;
    }
  }
LAB_0c44e578:
  uRam200e125c = 0;
  uRam200e1254 = param_1;
  uRam200e1258 = param_2;
  FUN_0c4619b0(*(undefined4 *)(iRam200bcd70 + 4),0x200e1254);
  return;
}


