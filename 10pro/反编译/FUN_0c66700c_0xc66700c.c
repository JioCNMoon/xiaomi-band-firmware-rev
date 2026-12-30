// FUN_0c66700c @ 0xc66700c  (thumb)

void FUN_0c66700c(uint param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined3 uStack_1c;
  
  uVar1 = (undefined2)param_1;
  if (param_1 == 0xf1) {
    cRam201282f9 = '\x01';
    if (bRam20127fe8 == 3) {
      uStack_28 = 0x2050320;
      uStack_24 = 0x95a0eda0;
      bRam20127fe8 = 9;
      uStack_20 = 0;
      uStack_1c = 0;
      uRam201282ee = uVar1;
      if (bRam2012803a < 4) {
        FUN_0c660c24(0x32);
      }
      iVar2 = FUN_0c669944(8,&uStack_28,&UNK_0c727431);
      if (iVar2 == 0) {
        return;
      }
      puVar3 = (undefined2 *)FUN_0c660614(10);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x50f;
        puVar3[4] = 0xf2;
        FUN_0c66b65c();
        return;
      }
    }
  }
  else if (param_1 < 0xf2) {
    if (param_1 != 7) {
      if (param_1 != 0x15) {
        return;
      }
      if (bRam20127fe8 < 3) {
        return;
      }
      if (cRam20127c58 != '\x01') {
        return;
      }
      cRam201282f8 = FUN_0c66200c(0);
      return;
    }
    bRam20127fe8 = 9;
    uRam201282ee = uVar1;
    iVar2 = FUN_0c6662bc();
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    if (param_1 == 0xf2) {
      uRam201282ee = uVar1;
      FUN_0c667250();
      return;
    }
    if (param_1 == 0xf3) {
      bRam20127fe8 = 9;
      uRam201282ee = uVar1;
      if ((cRam201282f9 != '\x01') && (bRam201282e4 != 0)) {
        uVar5 = 0;
        puVar6 = (undefined1 *)0x201282e4;
        do {
          puVar6 = puVar6 + 1;
          iVar2 = FUN_0c669990(*puVar6);
          if ((iVar2 != 0) && (iVar2 = FUN_0c6699c8(*puVar6), iVar2 == 0)) {
            FUN_0c666854(*(undefined1 *)(uVar5 + 0x201282e5));
            uVar4 = (uint)bRam201282e4;
            break;
          }
          uVar4 = (uint)bRam201282e4;
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < (int)uVar4);
        if (uVar5 != uVar4) {
          return;
        }
      }
    }
    else if ((param_1 != 0xf9) && (param_1 != 0x514)) {
      return;
    }
  }
  if (cRam201282f8 == '\x01') {
    FUN_0c661f90(0);
  }
  cRam201282f8 = 0;
  uRam201282f0 = 0;
  uRam201282ee = 0xf9;
  bRam20127fe8 = 3;
  if (cRam201282f9 == '\x01') {
    iVar2 = FUN_0c669ad0();
    if (iVar2 == 0) {
      cRam201282f9 = '\0';
      FUN_0c66b3f0(5);
    }
    else {
      puVar3 = (undefined2 *)FUN_0c660614(10);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x50f;
        puVar3[4] = 0xf2;
        FUN_0c66b65c();
      }
    }
  }
  iVar2 = FUN_0c6691b0();
  if (iVar2 == 0) {
    return;
  }
  FUN_0c666a24();
  return;
}


