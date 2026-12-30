// FUN_0c597a14 @ 0xc597a14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c597a14(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    FUN_0c31ae44(0x2cbe303c,1);
    FUN_0c596038();
    return;
  }
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      FUN_0c31ae44(0x2cbe2ef8,1);
      func_0x0c4c8a30(uRam2011eb64);
      uVar1 = uRam2011eb64;
      uRam2011eb5c = 0;
      *_FUN_0c597aec = 0;
      uRam2011eb54 = 0;
      FUN_0c597310(uVar1);
      iVar2 = FUN_0c5958cc();
      if (iVar2 != 0) {
        FUN_0c5958f0(1);
      }
    }
    else {
      if (iVar2 == 3) goto LAB_0c597a3a;
      if (iVar2 == 4) {
        FUN_0c31ae44(0x2cbe30d4,1);
        func_0x0c4c8a30(uRam2011eb64);
        uVar1 = uRam2011eb64;
        uRam2011eb5c = 0;
        *_FUN_0c597aec = 0;
        uRam2011eb54 = 0;
        FUN_0c597310(uVar1);
      }
      else if (iVar2 == 5) {
        func_0x0c4c8980(auStack_3c,0,0x2c);
        uStack_38 = 0x510007;
        (*pcRam200eb6e4)(auStack_3c);
      }
    }
    return;
  }
LAB_0c597a3a:
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x510006;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


