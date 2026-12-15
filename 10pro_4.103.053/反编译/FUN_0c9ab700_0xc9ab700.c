// FUN_0c9ab700 @ 0xc9ab700  (thumb)

void FUN_0c9ab700(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined2 auStack_28 [2];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uVar1 = uRam2011f3dc;
  if ((cRam2011f408 == '\0') && (uRam2011f578 < 5)) {
    uRam2011f578 = uRam2011f578 + 1;
    iVar2 = FUN_0c99cb7c(*(short *)(iRam2011f3e0 + 2) + 0xc);
    if (iVar2 != 0) {
      func_0x0cbbb388(iVar2,iRam2011f3e0,
                      (uint)*(ushort *)(iRam2011f3e0 + 4) + (uint)*(ushort *)(iRam2011f3e0 + 2) + 8)
      ;
      iVar2 = FUN_0c9a961c(0,iVar2);
      if (iVar2 == 0) {
        uRam2011f400 = FUN_0c99d334(1,0x96,0x69);
        uRam2011f3fe = 1;
        return;
      }
    }
  }
  iVar2 = FUN_0c9ae1a0(uVar1);
  if (cRam2011f408 == '\0') {
    uVar3 = (uint)bRam2011f3b0;
    auStack_30[0] = 0xb2;
    if (iVar2 != 0x43) {
      if (uVar3 != 0) {
        if (uVar3 - 6 < 2) {
          cRam2011f405 = cRam2011f408;
        }
        else if (uVar3 == 0xb) goto LAB_0c9ab736;
        bRam2011f3b0 = 1;
      }
LAB_0c9ab736:
      uStack_2c = 0;
      cRam2011f3b1 = 0;
      (*pcRam2011f574)(iVar2,auStack_30);
      return;
    }
    if (cRam2011f3b1 == '\t') {
      uStack_1c = 2;
    }
    else {
      uStack_1c = 8;
    }
    auStack_28[0] = 0x2b2;
    if (uVar3 - 6 < 2) {
      cRam2011f405 = cRam2011f408;
    }
    else if (uVar3 == 0xb) goto LAB_0c9ab7d0;
    bRam2011f3b0 = 1;
  }
  else {
    bRam2011f3b0 = 0xb;
    auStack_30[0] = 1;
    if (iVar2 != 0x43) goto LAB_0c9ab736;
    auStack_28[0] = 0x201;
    if (cRam2011f3b1 == '\t') {
      uStack_1c = 2;
    }
    else {
      uStack_1c = 8;
    }
  }
LAB_0c9ab7d0:
  uStack_20 = 0;
  cRam2011f3b1 = 0;
  uStack_24 = uStack_20;
  (*pcRam2011f574)(0x43,auStack_28);
  return;
}


