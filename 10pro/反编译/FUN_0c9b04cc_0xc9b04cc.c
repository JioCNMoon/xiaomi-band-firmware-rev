// FUN_0c9b04cc @ 0xc9b04cc  (thumb)

void FUN_0c9b04cc(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  
  if (cRam2013f52c == '\0') {
    iVar2 = FUN_0c9aecec();
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2ccad64c,0x2ccad3b4,0x2cdbbd94);
      return;
    }
    FUN_0c130d20(6,0x2ccad67c,0x2ccad3b4,0x2cdbbd94,param_1);
    if (iRam2013f524 < 1) {
      uVar1 = cRam2013f52c != '\0';
      if ((bool)uVar1) {
        FUN_0c9afcfc();
      }
      else {
        cRam2013f52c = '\x01';
        FUN_0c9afcfc();
      }
      if (0 < iRam2013f524) {
        cVar3 = '\x02';
LAB_0c9b0520:
        FUN_0c9b02b4(uVar1,cVar3,uRam2013f601);
        FUN_0c981584(0x16,0);
        return;
      }
      cVar3 = cRam2013f52c;
      if (cRam2013f52c != uVar1) goto LAB_0c9b0520;
    }
    else {
      cRam2013f52c = '\x01';
      FUN_0c9afcfc();
      if (iRam2013f524 < 1) {
        uVar1 = 2;
        cVar3 = cRam2013f52c;
        goto LAB_0c9b0520;
      }
    }
    FUN_0c130d20(6,0x2ccad69c,0x2ccad3b4,0x2cdbbd94,param_1);
  }
  return;
}


