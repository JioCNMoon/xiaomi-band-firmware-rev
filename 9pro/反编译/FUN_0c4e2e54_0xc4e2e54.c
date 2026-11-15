//  @ 0xc4e2e54  (thumb)

undefined4 FUN_0c4e2e54(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  iStack_c = func_0x0c4e4e60();
  if (iStack_c == 0xa5) {
    func_0x0c4e4dc0(0x2c7bd1f8,0x2c7bc754,0x2c7bc738,0x2c7bdb10,0x16e);
    iVar1 = FUN_0c4e2ce4(param_1);
    if (iVar1 == 0) {
      func_0x0c4e4dc0(0x2c7bd220,0x2c7bc754,0x2c7bc738,0x2c7bdb10,0x173);
      func_0x0c4e4dc0(0x2c7bd1d0,0x2c7bc778,0x2c7bc738,0x2c7bdb10,0x174,2);
      uRam200ee970 = 2;
      uRam200ee971 = 2;
      (*pcRam200ee96c)(0x200ee970);
      uVar2 = 99;
    }
    else {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      iVar1 = FUN_0c4e2530(param_1,&uStack_2c,&uStack_3c);
      if (((iVar1 == 0) || (iVar1 = FUN_0c4e2850(param_1,&uStack_2c), iVar1 == 0)) ||
         ((char)uStack_2c != '\0')) {
        func_0x0c4e4dc0(0x2c7bd0a4,0x2c7bc754,0x2c7bc738,0x2c7bdb10,0x180,&uStack_2c);
        func_0x0c4e4dc0(0x2c7bd27c,0x2c7bc754,0x2c7bc738,0x2c7bdb10,0x181,&uStack_3c);
        func_0x0c0669b4(0x200efac8,&uStack_2c);
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        iStack_60 = 0x20;
        func_0x0c4f8d22(&uStack_5c,&iStack_60);
        *(undefined1 *)((int)&uStack_5c + iStack_60) = 0;
        func_0x0c4e4dc0(0x2c7bc9b4,0x2c7bc754,0x2c7bc738,0x2c7bdb10,0x189,&uStack_5c);
        func_0x0c0669b4(0x200efb08,&uStack_5c);
        uStack_64 = 0x80;
        FUN_0c4e2380(&uStack_2c,&uStack_5c,0x200eea0c,&uStack_64);
        if (uStack_64 < 0x80) {
          *(undefined1 *)(uStack_64 + 0x200eea0c) = 0;
        }
        uVar2 = 0x200eea0c;
        uVar3 = uStack_64;
        func_0x0c4e4dc0(0x2c7bd2a4,0x2c7bc754,0x2c7bc738,0x2c7bdb10,0x192,uStack_64,0x200eea0c);
        if (pcRam200ee960 == (code *)0x0) {
          func_0x0c4e4dc0(0x2c7bd2d8,0x2c7bc778,0x2c7bc738,0x2c7bdb10,0x197,uVar3,uVar2);
          uVar2 = 99;
        }
        else {
          (*pcRam200ee960)(0x200eea0c,uStack_64);
          func_0x0c4e4dc0(0x2c7bd318,0x2c7bc754,0x2c7bc738,0x2c7bdb10,0x19d,uVar3,uVar2);
          uRam200ee970 = 1;
          uRam200ee971 = 0;
          (*pcRam200ee96c)(0x200ee970);
          uVar2 = 0;
        }
      }
      else {
        func_0x0c4e4dc0(0x2c7bd254,0x2c7bc754,0x2c7bc738,0x2c7bdb10,0x17d);
        func_0x0c4e4dc0(0x2c7bd1d0,0x2c7bc778,0x2c7bc738,0x2c7bdb10,0x17e,3);
        uRam200ee970 = 2;
        uRam200ee971 = 3;
        (*pcRam200ee96c)(0x200ee970);
        uVar2 = 99;
      }
    }
  }
  else {
    func_0x0c4e4dc0(0x2c7bd1ac,0x2c7bc754,0x2c7bc738,0x2c7bdb10,0x16b);
    func_0x0c4e4dc0(0x2c7bd1d0,0x2c7bc778,0x2c7bc738,0x2c7bdb10,0x16c,1);
    uRam200ee970 = 2;
    uRam200ee971 = 1;
    (*pcRam200ee96c)(0x200ee970);
    uVar2 = 99;
  }
  return uVar2;
}


