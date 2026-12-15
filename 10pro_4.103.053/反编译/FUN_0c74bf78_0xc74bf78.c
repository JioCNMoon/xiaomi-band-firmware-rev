// FUN_0c74bf78 @ 0xc74bf78  (thumb)

void FUN_0c74bf78(void)

{
  if (iRam2010d240 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda018,0x2cc8786c,0x2cc52434);
    return;
  }
  if ((((*(char *)(iRam2010d240 + 0x10) == '\0') && (*(char *)(iRam2010d240 + 0x24) == '\0')) &&
      (*(char *)(iRam2010d240 + 0x38) == '\0')) &&
     (((*(char *)(iRam2010d240 + 0x4c) == '\0' && (*(char *)(iRam2010d240 + 0x60) == '\0')) &&
      ((*(char *)(iRam2010d240 + 0x74) == '\0' && (*(char *)(iRam2010d240 + 0x88) == '\0')))))) {
    func_0x0c596708(*(undefined4 *)(iRam2010d240 + 4),0x99);
    (*(code *)0x1c0293ed)(*(undefined4 *)(iRam2010d240 + 4),0x80);
    return;
  }
  func_0x0c596708(*(undefined4 *)(iRam2010d240 + 4),0xff,0);
  (*(code *)0x1c029429)(*(undefined4 *)(iRam2010d240 + 4),0x80);
  return;
}


