//  @ 0xc4e31cc  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4e31cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_54 [9];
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
  
  uStack_64 = param_3;
  uStack_60 = param_2;
  uStack_5c = param_1;
  func_0x0c4e4dc0(0x2c7bc75c,0x2c7bc754,0x2c7bc738,0x2c7bdb58,0x1e4);
  iVar1 = FUN_0c4e2ce4(uStack_5c);
  if (iVar1 == 0) {
    func_0x0c4e4dc0(0x2c7bd220,0x2c7bc754,0x2c7bc738,0x2c7bdb58,0x1e8);
    func_0x0c4e4dc0(0x2c7bd1d0,0x2c7bc778,0x2c7bc738,0x2c7bdb58,0x1e9,2);
    uRam200ee970 = 2;
    uRam200ee971 = 2;
    (*pcRam200ee96c)(0x200ee970);
    uVar2 = 99;
  }
  else {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = FUN_0c4e2530(uStack_5c,&uStack_30,uStack_64);
    if (((iVar1 == 0) || (iVar1 = FUN_0c4e2850(uStack_5c,&uStack_30), iVar1 == 0)) ||
       ((char)uStack_30 != '\0')) {
      func_0x0c4e4dc0(0x2c7bd0a4,0x2c7bc754,0x2c7bc738,0x2c7bdb58,500,&uStack_30);
      func_0x0c4e4dc0(0x2c7bd27c,0x2c7bc754,0x2c7bc738,0x2c7bdb58,0x1f5,uStack_64);
      func_0x0c0669b4(0x200ee9b4,&uStack_30);
      func_0x0c0669b4(0x200efac8,&uStack_30);
      aiStack_54[1] = 0;
      aiStack_54[2] = 0;
      aiStack_54[3] = 0;
      aiStack_54[4] = 0;
      aiStack_54[5] = 0;
      aiStack_54[6] = 0;
      aiStack_54[7] = 0;
      aiStack_54[8] = 0;
      aiStack_54[0] = 0x20;
      uVar2 = func_0x0c434888(&uStack_30);
      FUN_0c4e1efc(&uStack_30,uVar2,aiStack_54 + 1,aiStack_54);
      piVar3 = aiStack_54 + 1;
      func_0x0c4e4dc0(0x2c7bca80,0x2c7bc754,0x2c7bc738,0x2c7bdb58,0x1fc,piVar3);
      if (pcRam200ee964 == (code *)0x0) {
        func_0x0c4e4dc0(0x2c7bd40c,0x2c7bc778,0x2c7bc738,0x2c7bdb58,0x20b,piVar3);
        func_0x0c4e4dc0(0x2c7bd1d0,0x2c7bc778,0x2c7bc738,0x2c7bdb58,0x20c,4);
        uRam200ee970 = 2;
        uRam200ee971 = 4;
        (*pcRam200ee96c)(0x200ee970);
        uVar2 = 99;
      }
      else {
        uStack_10 = 0x13;
        uRam200eea8c = 0x42;
        for (iStack_c = 0xf; iStack_c < 0x13; iStack_c = iStack_c + 1) {
          *(undefined1 *)(iStack_c + 0x200eea8c) =
               *(undefined1 *)((int)&uStack_64 + iStack_c + aiStack_54[0] + 1);
        }
        (*pcRam200ee964)(0x200eea8c,0x13);
        uVar2 = 0;
      }
    }
    else {
      func_0x0c4e4dc0(0x2c7bd254,0x2c7bc754,0x2c7bc738,0x2c7bdb58,0x1f1);
      func_0x0c4e4dc0(0x2c7bd1d0,0x2c7bc778,0x2c7bc738,0x2c7bdb58,0x1f2,3);
      uRam200ee970 = 2;
      uRam200ee971 = 3;
      (*pcRam200ee96c)(0x200ee970);
      uVar2 = 99;
    }
  }
  return uVar2;
}


