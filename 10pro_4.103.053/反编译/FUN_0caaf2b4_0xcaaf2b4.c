// FUN_0caaf2b4 @ 0xcaaf2b4  (thumb)

byte FUN_0caaf2b4(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  
  if (cRam200cebf8 != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cd07318);
    iVar3 = FUN_0ca4eea8(param_1,0x2cd07318,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cebf8;
      goto LAB_0caaf346;
    }
  }
  if (cRam200cebf9 != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cd07438);
    iVar3 = FUN_0ca4eea8(param_1,0x2cd07438,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cebf9;
      goto LAB_0caaf346;
    }
  }
  if (cRam200cebfa != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cbe524c);
    iVar3 = FUN_0ca4eea8(param_1,0x2cbe524c,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cebfa;
      goto LAB_0caaf346;
    }
  }
  if (cRam200cebfb != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cd0743c);
    iVar3 = FUN_0ca4eea8(param_1,0x2cd0743c,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cebfb;
      goto LAB_0caaf346;
    }
  }
  if (cRam200cebfc != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cd1d588);
    iVar3 = FUN_0ca4eea8(param_1,0x2cd1d588,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cebfc;
      goto LAB_0caaf346;
    }
  }
  if (cRam200cebfd != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cd062ec);
    iVar3 = FUN_0ca4eea8(param_1,0x2cd062ec,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cebfd;
      goto LAB_0caaf346;
    }
  }
  if (cRam200cebfe != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cd07444);
    iVar3 = FUN_0ca4eea8(param_1,0x2cd07444,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cebfe;
      goto LAB_0caaf346;
    }
  }
  if (cRam200cebff != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cbf2474);
    iVar3 = FUN_0ca4eea8(param_1,0x2cbf2474,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cebff;
      goto LAB_0caaf346;
    }
  }
  if (cRam200cec00 != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cd0744c);
    iVar3 = FUN_0ca4eea8(param_1,0x2cd0744c,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cec00;
      goto LAB_0caaf346;
    }
  }
  if (cRam200cec01 != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cd07454);
    iVar3 = FUN_0ca4eea8(param_1,0x2cd07454,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cec01;
      goto LAB_0caaf346;
    }
  }
  if (cRam200cec02 != '\0') {
    uVar2 = func_0x0cbbb1f8(0x2cd0745c);
    iVar3 = FUN_0ca4eea8(param_1,0x2cd0745c,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200cec02;
LAB_0caaf346:
      bVar1 = *pbVar4;
      if (*pbVar4 < (bRam200cebe4 & 7)) {
        bVar1 = bRam200cebe4 & 7;
      }
      return bVar1;
    }
  }
  bVar1 = 0;
  if ((bRam200cebe4 & 7) != 0) {
    bVar1 = bRam200cebe4 & 7;
  }
  return bVar1;
}


