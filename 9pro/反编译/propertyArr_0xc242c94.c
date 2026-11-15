// propertyArr @ 0xc242c94  (thumb)

void propertyArr(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  
  iVar7 = *(int *)(param_1 + 0xc);
  func_0x0c06b0e8(6,0x2c6a9bde,0x2c6ace79,0x2c6ab668,iVar7);
  cVar4 = cRam200c931e;
  cVar3 = cRam200c9315;
  cVar2 = cRam200c930e;
  cVar1 = cRam200c8ac9;
  cVar8 = cRam200c8ac8;
  if (iVar7 == 0) {
    iVar7 = func_0x0c3c88cc();
    func_0x0c06b0e8(6,0x2c6a9bf5,0x2c6ace79,0x2c6ab668,iVar7);
    if (iVar7 == 0) {
      func_0x0c3cb5c4(uRam200cbe90);
    }
    else {
      func_0x0c3cb5c4(0);
      if (cRam200cbe8c != '\0') {
        func_0x0c3d9b00();
        cRam200cbe8c = '\0';
      }
    }
  }
  else if (iVar7 == 1) {
    iVar7 = func_0x0c3c88ec();
    func_0x0c06b0e8(6,0x2c6a9c0f,0x2c6ace79,0x2c6ab668,iVar7);
    uVar5 = uRam200cbe94;
    if (iVar7 != 0) {
      uVar5 = 0;
    }
    func_0x0c3cb868(uVar5);
  }
  else {
    if (iVar7 == 2) {
      func_0x0c06b0e8(6,0x2c6a9c2b,0x2c6ace79,0x2c6ab668,cRam200c8ac9);
      if (cVar1 == '\x01') {
        cRam200c8ac9 = '\x02';
      }
      else {
        cRam200c8ac9 = '\x01';
      }
      uVar6 = 0x2c6a9c4e;
      cVar8 = cRam200c8ac9;
    }
    else {
      if (iVar7 != 3) {
        if (iVar7 == 4) {
          func_0x0c06b0e8(6,0x2c6a9cb5,0x2c6ace79,0x2c6ab668,cRam200c9315);
          if (cVar3 == '\x01') {
            cRam200c9315 = 2;
          }
          else {
            cRam200c9315 = 1;
          }
          func_0x0c06b0e8(6,0x2c6a9cd2,0x2c6ace79,0x2c6ab668,cRam200c9315);
          func_0x0c2a8ac8(0x2c6a9cf0,&UNK_0c323081,0x200c9315,4);
          return;
        }
        if (iVar7 == 5) {
          func_0x0c06b0e8(6,0x2c6a9cfb,0x2c6ace79,0x2c6ab668,cRam200c931e);
          if (cVar4 == '\x01') {
            cRam200c931e = 2;
          }
          else {
            cRam200c931e = 1;
          }
          func_0x0c06b0e8(6,0x2c6a9d1b,0x2c6ace79,0x2c6ab668,cRam200c931e);
          func_0x0c45d498(0x200c9319);
          return;
        }
        if (iVar7 != 6) {
          return;
        }
        func_0x0c06b0e8(6,0x2c6a9d3c,0x2c6ace79,0x2c6ab668,cRam200c930e);
        if (cVar2 == '\x01') {
          cRam200c930e = 2;
        }
        else {
          cRam200c930e = 1;
        }
        func_0x0c06b0e8(6,0x2c6a9d5b,0x2c6ace79,0x2c6ab668,cRam200c930e);
        func_0x0c45d47c(0x200c930e);
        return;
      }
      func_0x0c06b0e8(6,0x2c6a9c72,0x2c6ace79,0x2c6ab668,cRam200c8ac8);
      if (cVar8 == '\x01') {
        cRam200c8ac8 = '\x02';
      }
      else {
        cRam200c8ac8 = '\x01';
      }
      uVar6 = 0x2c6a9c93;
      cVar8 = cRam200c8ac8;
    }
    func_0x0c06b0e8(6,uVar6,0x2c6ace79,0x2c6ab668,cVar8);
    func_0x0c45d29c(0x200c8ac8);
  }
  return;
}


