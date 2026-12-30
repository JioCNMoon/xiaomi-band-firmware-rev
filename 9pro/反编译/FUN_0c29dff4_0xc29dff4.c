// FUN_0c29dff4 @ 0xc29dff4  (thumb)

void FUN_0c29dff4(short *param_1,int param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_48;
  undefined1 auStack_3c [8];
  int iStack_34;
  
  uStack_48 = num_connects(0);
  FUN_0c0712d4(&uStack_48,auStack_3c);
  iVar3 = iStack_34;
  iVar4 = param_2;
  FUN_0c06b0e8(6,0x2c6ccfed,0x2c6ccdd8,0x2c6cef41,iStack_34,param_2);
  sVar2 = (short)(iStack_34 + param_2);
  if (0x17 < (iStack_34 + param_2 & 0xffffU)) {
    sVar2 = sVar2 + -0x18;
  }
  *param_1 = sVar2;
  iVar1 = iRam200cefe0;
  if (iRam200cefe0 == 0) {
    FUN_0c06b0e8(3,0x2c6cd00a,0x2c6ccdd8,0x2c6cef41,iVar3,iVar4);
  }
  else {
    if (param_2 == 0) {
      param_1[2] = *(short *)(iRam200cefe0 + 0xca);
      sVar2 = *(short *)(iVar1 + 200);
    }
    else {
      iVar3 = (param_2 + -1) * 0x30 + iRam200cefe0;
      param_1[2] = *(short *)(iVar3 + 0x3f2);
      sVar2 = *(short *)(iVar3 + 0x3ee);
    }
    param_1[1] = sVar2;
  }
  return;
}


