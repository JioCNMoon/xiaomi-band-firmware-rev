// FUN_0c9afcfc @ 0xc9afcfc  (thumb)

void FUN_0c9afcfc(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam2013f52c;
  if ((cRam2013f608 == '\0') && (cRam2013f52c == '\0')) {
    if (cRam2013f648 != '\0') {
      FUN_0c2266f8(0x2013f64c);
      cRam2013f648 = cVar1;
      FUN_0c130d20(6,0x2ccad41c,0x2ccad3b4,0x2cdbbe54);
      return;
    }
  }
  else if (cRam2013f648 == '\0') {
    iVar2 = FUN_0c2265f8(uRam2013f368,0x2013f64c,0x2ccdb8e0,&UNK_0ca73335);
    if (-1 < iVar2) {
      cRam2013f648 = 1;
      FUN_0c130d20(6,0x2ccad3f0,0x2ccad3b4,0x2cdbbea8);
      return;
    }
    FUN_0c130d20(3,0x2ccad3c4,0x2ccad3b4,0x2cdbbea8);
    return;
  }
  return;
}


