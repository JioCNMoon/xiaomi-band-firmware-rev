// FUN_0c293440 @ 0xc293440  (thumb)

int FUN_0c293440(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam200cec80 == 0) {
    uVar3 = 0x2c69545e;
  }
  else {
    if (param_1 == 0) {
      FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9e13,0x2c6c6893);
      return 0;
    }
    if (*(char *)(iRam200cec80 + 0x24) == '\0') {
      iVar1 = FUN_0c2930fc(param_1,0x2c6a4ea7,&UNK_0c312261,0);
      if (iVar1 != 0) {
        FUN_0c1bafe2(iVar1,2,0,8);
        return iVar1;
      }
      uVar3 = 0x2c6c6897;
    }
    else {
      uVar3 = FUN_0c0645e0(0x2c6c68a0);
      iVar1 = FUN_0c2933c4(param_1,uVar3);
      iVar2 = FUN_0c2e6c74();
      if (iVar2 != 0) {
        playback_audio_callback(iVar1,0x29);
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar3 = 0x2c6c68b3;
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9e13,uVar3);
  return 0;
}


