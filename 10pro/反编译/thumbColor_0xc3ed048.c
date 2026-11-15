// thumbColor @ 0xc3ed048  (FUN_0c3a2658)

char thumbColor(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  
  func_0x0c4c8980(&uStack_50,0,0x40);
  pbVar4 = (byte *)*param_2;
  if (pbVar4 == (byte *)0x0) {
    return '\0';
  }
  if (pbVar4[1] == 0) {
    uVar2 = func_0x0c3f00b0();
    func_0x0c12a8bc(&uStack_50,0x3f,0x2cb818cc,uVar2);
  }
  else if ((*pbVar4 & 0xf) == 2) {
    uStack_50 = uRam2cb818d4;
    uStack_4c = uRam2cb818d8;
    uStack_48 = uRam2cb818dc;
    uStack_44 = (undefined1)uRam2cb818e0;
  }
  else {
    if ((*pbVar4 & 0xf) != 1) {
      return '\0';
    }
    uVar2 = func_0x0c3f00b0();
    uVar3 = func_0x0c3eb3cc(param_2);
    func_0x0c12a8bc(&uStack_50,0x3f,0x2cb56cc0,uVar2,uVar3);
  }
  func_0x0c4c8980(0x2010bd34,0,0x100);
  func_0x0c36f73c(param_1 + 0x20,&UNK_0c4abd25,&uStack_50,1);
  cVar1 = cRam2010bd34;
  if (cRam2010bd34 != '\0') {
    cVar1 = '\x01';
  }
  return cVar1;
}


