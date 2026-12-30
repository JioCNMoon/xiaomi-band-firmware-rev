// FUN_0c9b0d54 @ 0xc9b0d54  (thumb)

void FUN_0c9b0d54(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2ccad7dc,0x2ccad3b4,0x2cdbbe40,param_1);
  cVar1 = cRam2013f52c;
  uRam2013f608 = 0;
  if (cRam2013f52c == '\0') {
    if (cRam2013f648 != '\0') {
      FUN_0c2266f8(0x2013f64c);
      cRam2013f648 = cVar1;
      FUN_0c130d20(6,0x2ccad41c,0x2ccad3b4,0x2cdbbe54,param_1);
    }
  }
  else if (cRam2013f648 == '\0') {
    iVar2 = FUN_0c2265f8(uRam2013f368,0x2013f64c,0x2ccdb8e0,&UNK_0ca73335);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2ccad3c4,0x2ccad3b4,0x2cdbbea8,param_1);
    }
    else {
      cRam2013f648 = '\x01';
      FUN_0c130d20(6,0x2ccad3f0,0x2ccad3b4,0x2cdbbea8,param_1);
    }
  }
  FUN_0c981584(0x16,1,0);
  return;
}


