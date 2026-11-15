//  @ 0xc201904  (thumb)

void FUN_0c201904(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  func_0x0c06b0e8(4,0x2c6928f4,0x2c68a8b2,0x2c69475b);
  puVar5 = *(uint **)(param_1 + 0x18);
  if ((*puVar5 & 0xffff00ff) == 0x90007) {
    uVar4 = (uint)(byte)puVar5[1];
    if (uVar4 == 2) {
      func_0x0c06b0e8(4,0x2c691d02,0x2c68a8b2,0x2c69475b,*(undefined2 *)puVar5[2]);
      func_0x0c4e09b0((undefined2 *)puVar5[2] + 1,*(undefined2 *)puVar5[2]);
    }
    else {
      if (uVar4 == 3) {
        uStack_14 = 0;
        uStack_18 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        func_0x0c4349f0(&uStack_18,(undefined2 *)puVar5[2] + 1,*(undefined2 *)puVar5[2]);
        func_0x0c06b0e8(4,0x2c69292c,0x2c68a8b2);
        iVar1 = func_0x0c06674e(&uStack_18,&uStack_20,6);
        if (iVar1 == 0) {
          uRam200c9930 = 2;
        }
        else {
          uRam200c9930 = 1;
        }
        uVar2 = 4;
        uVar3 = 0x2c692672;
        uVar4 = uRam200c9930;
      }
      else {
        if (uVar4 == 0) {
          func_0x0c06b0e8(4,0x2c692948,0x2c68a8b2,0x2c69475b);
          return;
        }
        if (uVar4 == 1) {
          func_0x0c06b0e8(4,0x2c692964,0x2c68a8b2,0x2c69475b);
          if (cRam200ca528 == '\0') {
            return;
          }
          FUN_0c20057c();
          return;
        }
        uVar2 = 3;
        uVar3 = 0x2c69297f;
      }
      func_0x0c06b0e8(uVar2,uVar3,0x2c68a8b2,0x2c69475b,uVar4);
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c69290d,0x2c68a8b2,0x2c69475b,(char)*puVar5,
                    *(undefined2 *)((int)puVar5 + 2));
  }
  return;
}


