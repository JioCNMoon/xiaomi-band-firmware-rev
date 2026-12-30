// mm_malloc @ 0xc607752  (thumb)

void mm_malloc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = param_3;
  uStack_c = param_3;
  iVar1 = FUN_0c31adb0(0x2cb60c60,&uStack_10);
  if (-1 < iVar1) {
    cRam20125561 = FUN_0c12bcd8(&uStack_10);
    if ((cRam20125561 == '\x01') && (cRam20125560 == '\0')) {
      cRam20125560 = '\x01';
    }
  }
  return;
}


