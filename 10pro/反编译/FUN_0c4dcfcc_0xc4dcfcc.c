// FUN_0c4dcfcc @ 0xc4dcfcc  (thumb)

void FUN_0c4dcfcc(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puStack000001b0;
  int aiStack_38 [2];
  char acStack_30 [12];
  
  puStack000001b0 = &stack0x00000090;
  readjust_scroll(aiStack_38,0xc);
  bRam20114b80 = (byte)((uint)(aiStack_38[0] << 0xf) >> 0x1f);
  bRam20114b94 = (byte)((uint)aiStack_38[0] >> 0x10) >> 7;
  cVar1 = FUN_0c4ba58c(1);
  iVar2 = FUN_0c4ba58c(10);
  if (cVar1 == '\x02') {
    if ((iVar2 == 0x32a) || (iVar2 == 0x32c)) {
      bRam20114b80 = 0;
      iVar2 = FUN_0c4b9ec0();
    }
    else {
      iVar2 = FUN_0c4b9ec0();
    }
    if (iVar2 != 0) {
      bRam20114b80 = 0;
    }
    bRam20114b94 = 0;
  }
  else {
    if (iVar2 == 0x32c) {
      bRam20114b80 = 0;
      iVar2 = FUN_0c4b9ec0();
    }
    else {
      iVar2 = FUN_0c4b9ec0();
    }
    if (iVar2 != 0) {
      bRam20114b80 = 0;
    }
  }
  readjust_scroll(acStack_30,1);
  uRam20114b7f = acStack_30[0] == '\x02';
  uRam200d55c5 = 1;
  bRam20114b7e = bRam20114b80;
  if (bRam20114b80 != 0) {
    bRam20114b7e = uRam20114b7f;
  }
  if (iRam20114be0 == 0) {
    uRam20114b7c = 0;
    cRam20114b7d = '\0';
    iRam20114bd8 = param_2;
    func_0x0c4c83f8(param_1,0);
    uRam20114bc9 = 1;
    puRam20114bd0 = &stack0x00000090;
    uRam20114bd4 = param_1;
    FUN_0c4c97d4(0x49);
    iVar2 = FUN_0c9a0594(param_1);
    if (iVar2 != 0) {
      iRam20114be0 = iVar2;
      if (((9 < *(byte *)(iRam20114bd8 + 8) - 1) && (*(byte *)(iRam20114bd8 + 8) != 0x14)) &&
         (cVar1 != '\x02')) {
        cRam20114b7d = FUN_0c4f7e94(*(undefined4 *)(iRam20114bd8 + 0x1c),0x18);
      }
      uRam20114b70 = FUN_0c4f7e94(*(undefined4 *)(iRam20114bd8 + 0x1c),0x1d);
      cVar1 = FUN_0c4ba58c(1);
      if ((byte)(cVar1 - 1U) < 2) {
        uRam20114b70 = 0;
      }
      iVar4 = FUN_0c4b9ec0();
      if (iVar4 != 0) {
        uRam20114b70 = 0;
      }
      FUN_0c9a13dc(iVar2,0);
      FUN_0c9a141c(iVar2,1);
      func_0x0c4c9188(iVar2,1,0);
      FUN_0c988340(iVar2,0xf0001,&UNK_0c59a0b9,0);
      FUN_0c988340(iVar2,0xf0005,&UNK_0c59a3e1,0);
      FUN_0c988340(iVar2,0xf0021,&UNK_0c597db9,0);
      iVar4 = FUN_0c4b9ec0();
      if (iVar4 != 0) {
        FUN_0c988340(iVar2,0xf0026,&UNK_0c597d71,0);
      }
      FUN_0c4d8570(iVar2,param_2);
      FUN_0c4e1e1c(0);
      FUN_0c4ca76c(1);
      return;
    }
    FUN_0c130d20(3,0x2cbb9a6c,0x2cb7aa24,0x2cd2a598);
  }
  else {
    FUN_0c130d20(6,0x2cbb9a48,0x2cb7aa24,0x2cd2a598);
    if (cRam20114b7d != '\0') {
      iVar2 = FUN_0c9a3914(iRam20114be0,2);
      iVar2 = func_0x0c4c86e0(*(undefined4 *)(iVar2 + 0x28),0);
      if ((iVar2 != 0) && (iVar2 = func_0x0c4c86e0(iVar2,3), iVar2 != 0)) {
        iVar4 = FUN_0c3fb858();
        if (iVar4 == 1) {
          uVar3 = 0x2010d078;
        }
        else {
          uVar3 = 0x2010d0b4;
        }
        uVar3 = Keyboard(uVar3);
        func_0x0c4c8e78(iVar2,uVar3,0);
      }
    }
    iVar2 = iRam20114be0;
    uVar3 = FUN_0c9a12d0(iRam20114be0);
    FUN_0c9a2b9c(iVar2,uVar3);
  }
  return;
}


