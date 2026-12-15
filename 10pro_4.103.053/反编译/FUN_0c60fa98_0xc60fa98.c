// FUN_0c60fa98 @ 0xc60fa98  (thumb)

void FUN_0c60fa98(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_120 [260];
  
  func_0x0c596e18(auStack_120,0,0x100);
  uVar3 = *(uint *)(param_2 + 0xc);
  if (uVar3 == 0) {
    uVar2 = 0x2cc49254;
  }
  else if (uVar3 == 0x7f) {
    uVar2 = 0x2cc49260;
  }
  else {
    if (uVar3 == 0x100) {
      uVar2 = FUN_0ca41974(0x2cc49270);
      FUN_0ca46938(auStack_120,0x100,0x2cbe8de4,uVar2);
      goto LAB_0c60faec;
    }
    if (uVar3 != 0x200) {
      if ((uVar3 & 1) == 0) {
        uVar4 = uVar3 & 2;
        if (uVar4 != 0) {
          uVar4 = 0;
LAB_0c60fbb6:
          uVar2 = FUN_0ca41974(uRam2cdc3fd8);
          iVar1 = FUN_0ca46938(auStack_120 + uVar4,0x100 - uVar4,0x2cbe8de4,uVar2);
          uVar4 = uVar4 + iVar1;
          if (0xff < uVar4) goto LAB_0c60faec;
          uVar3 = *(uint *)(param_2 + 0xc);
        }
      }
      else {
        uVar2 = FUN_0ca41974(uRam2cdc3fd4);
        uVar4 = FUN_0ca46938(auStack_120,0x100,0x2cbe8de4,uVar2);
        if (0xff < uVar4) goto LAB_0c60faec;
        uVar3 = *(uint *)(param_2 + 0xc);
        if ((int)(uVar3 << 0x1e) < 0) goto LAB_0c60fbb6;
      }
      if ((int)(uVar3 << 0x1d) < 0) {
        uVar2 = FUN_0ca41974(uRam2cdc3fdc);
        iVar1 = FUN_0ca46938(auStack_120 + uVar4,0x100 - uVar4,0x2cbe8de4,uVar2);
        uVar4 = uVar4 + iVar1;
        if (0xff < uVar4) goto LAB_0c60faec;
        uVar3 = *(uint *)(param_2 + 0xc);
      }
      if ((int)(uVar3 << 0x1c) < 0) {
        uVar2 = FUN_0ca41974(uRam2cdc3fe0);
        iVar1 = FUN_0ca46938(auStack_120 + uVar4,0x100 - uVar4,0x2cbe8de4,uVar2);
        uVar4 = uVar4 + iVar1;
        if (0xff < uVar4) goto LAB_0c60faec;
        uVar3 = *(uint *)(param_2 + 0xc);
      }
      if ((int)(uVar3 << 0x1b) < 0) {
        uVar2 = FUN_0ca41974(uRam2cdc3fe4);
        iVar1 = FUN_0ca46938(auStack_120 + uVar4,0x100 - uVar4,0x2cbe8de4,uVar2);
        uVar4 = uVar4 + iVar1;
        if (0xff < uVar4) goto LAB_0c60faec;
        uVar3 = *(uint *)(param_2 + 0xc);
      }
      if ((int)(uVar3 << 0x1a) < 0) {
        uVar2 = FUN_0ca41974(uRam2cdc3fe8);
        iVar1 = FUN_0ca46938(auStack_120 + uVar4,0x100 - uVar4,0x2cbe8de4,uVar2);
        uVar4 = uVar4 + iVar1;
        if (0xff < uVar4) goto LAB_0c60faec;
        uVar3 = *(uint *)(param_2 + 0xc);
      }
      if ((int)(uVar3 << 0x19) < 0) {
        uVar2 = FUN_0ca41974(uRam2cdc3fd0);
        FUN_0ca46938(auStack_120 + uVar4,0x100 - uVar4,0x2cbe8de4,uVar2);
      }
      goto LAB_0c60faec;
    }
    uVar2 = 0x2cc49280;
  }
  uVar2 = FUN_0ca41974(uVar2);
  FUN_0ca46938(auStack_120,0x100,0x2cbe8de4,uVar2);
LAB_0c60faec:
  if (param_1 != 0) {
    func_0x0c595c20(param_1,auStack_120);
  }
  return;
}


