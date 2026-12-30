// FUN_0c2d5edc @ 0xc2d5edc  (thumb)

undefined4 FUN_0c2d5edc(void)

{
  char cVar1;
  undefined4 unaff_r4;
  char *unaff_r5;
  char in_ZR;
  bool bVar2;
  
  if (in_ZR == '\0') {
    cVar1 = FUN_0c2606ac(1);
    if (cVar1 == '\x03') {
      bVar2 = *unaff_r5 == '\x02';
    }
    else {
      if (cVar1 != '\x04') {
        return 0;
      }
      bVar2 = *unaff_r5 == '\x01';
    }
    if (bVar2) {
      return unaff_r4;
    }
  }
  return 0;
}


