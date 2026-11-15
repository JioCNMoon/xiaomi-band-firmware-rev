//  @ 0xc2e2e70  (thumb)

void FUN_0c2e2e70(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c6e7f47,0x2c6e870b);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 4;
    uVar2 = 0x2c685832;
  }
  else {
    pcVar3 = *(char **)(param_1 + 0x18);
    if (*pcVar3 == '\x02') {
      if (pcVar3[1] == ',') {
        func_0x0c06b0e8(6,0x2c6e6b02,0x2c6e7f47,0x2c6e870b);
        func_0x0c06b0e8(6,0x2c6e6b37,0x2c6e7f47,0x2c6e8a34,pcVar3[0x10]);
        func_0x0c06b0e8(6,0x2c6e6b4d,0x2c6e7f47,0x2c6e8a34,pcVar3[0x11]);
        if (pcVar3[0x10] == '\0') {
          func_0x0c3c90b8();
          return;
        }
        cRam200d0af8 = pcVar3[0x11];
        if (iRam200d0880 == 0) {
          iRam200d0880 = 1;
          cRam200d0b6e = cRam200d0af8;
        }
        func_0x0c06b0e8(6,0x2c6e6b64,0x2c6e7f47,0x2c6e8a34,cRam200d0b6e);
        if (iRam200d0bac == 0) {
          return;
        }
        if (iRam200d0b60 == 0) {
          iRam200d0b60 = func_0x0c3be6a0();
        }
        else {
          func_0x0c1c2cf2(iRam200d0b60);
        }
        FUN_0c2dd810();
        if ((*(uint *)(iRam200d0b60 + 0x1c) & 1) != 0) {
          return;
        }
        if (iRam200d0b48 != 0) {
          func_0x0c1c2784();
          iRam200d0b48 = 0;
        }
        if (iRam200d0b4c == 0) {
          iRam200d0b4c = func_0x0c3be6a0(iRam200d0bac);
        }
        else {
          func_0x0c1c2cf2();
        }
        FUN_0c2ddea4();
        if (iRam200d0b5c == 0) {
          iRam200d0b5c = func_0x0c3be6a0(iRam200d0bac);
        }
        else {
          func_0x0c1c2cf2();
        }
        FUN_0c2dd96c();
        return;
      }
      if (pcVar3[1] != '@') {
        return;
      }
      func_0x0c06b0e8(6,0x2c6e6b7a,0x2c6e7f47,0x2c6e870b);
      func_0x0c06b0e8(6,0x2c6e6bb2,0x2c6e7f47,0x2c6e84a0,*(undefined4 *)(pcVar3 + 0x10));
      if (cRam200d0af5 == '\0') {
        return;
      }
      func_0x0c1bbaba(uRam200d08e8,1);
      func_0x0c1bba44(iRam200d0b60,1);
      func_0x0c1bba44(uRam200d07ac,1);
      func_0x0c1bba44(iRam200d0b4c,1);
      func_0x0c1bba44(iRam200d0b5c,1);
      func_0x0c1bba44(uRam200d0738,1);
      return;
    }
    uVar1 = 3;
    uVar2 = 0x2c68585a;
  }
  func_0x0c06b0e8(uVar1,uVar2,0x2c6e7f47,0x2c6e870b);
  return;
}


