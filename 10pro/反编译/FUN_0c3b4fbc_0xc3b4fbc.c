// FUN_0c3b4fbc @ 0xc3b4fbc  (thumb)

void FUN_0c3b4fbc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 0x42) != '\0') {
    return;
  }
  FUN_0c130d20(6,0x2cb79e3c,0x2cb79bdc);
  FUN_0c3b23cc(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,2);
  uVar2 = 25000;
  uVar3 = 0;
  uVar4 = 0x13;
  uVar5 = 1;
  uVar1 = FUN_0c3b239c(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x42) = 1;
  if ((*(char *)(param_1 + 0x11) != '\0') && ((cRam2010a15b == '\x01' || (cRam2010a15c == '\x01'))))
  {
    FUN_0c130d20(6,0x2cb79e50,0x2cb79bdc,0x2010a138,uVar2,uVar3,uVar4,uVar5);
    return;
  }
  if (cRam2010a151 != 0) {
    FUN_0c130d20(6,0x2cb79e78,0x2cb79bdc,(int)cRam2010a151,uVar2,uVar3,uVar4,uVar5);
    return;
  }
  FUN_0c130d20(6,0x2cb79e64,0x2cb79bdc,0,uVar2,uVar3,uVar4,uVar5);
  return;
}


