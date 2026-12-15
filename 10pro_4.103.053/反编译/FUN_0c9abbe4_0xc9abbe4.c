// FUN_0c9abbe4 @ 0xc9abbe4  (thumb)

void FUN_0c9abbe4(void)

{
  int iVar1;
  uint uVar2;
  undefined2 auStack_20 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  iVar1 = FUN_0c9ae1a0(uRam2011f3dc);
  if (iVar1 != 0x43) {
    uVar2 = (uint)bRam2011f3b0;
    auStack_20[0] = CONCAT11(auStack_20[0]._1_1_,0xb2);
    uStack_1c = 0;
    if (uVar2 != 0) {
      if (uVar2 - 6 < 2) {
        uRam2011f405 = 0;
      }
      else if (uVar2 == 0xb) goto LAB_0c9abc02;
      bRam2011f3b0 = 1;
    }
LAB_0c9abc02:
    cRam2011f3b1 = 0;
    (*pcRam2011f574)(iVar1,auStack_20);
    return;
  }
  if (cRam2011f3b1 == '\t') {
    uStack_14 = 2;
  }
  else {
    uStack_14 = 8;
  }
  uStack_1c = 0;
  uStack_18 = 0;
  auStack_20[0] = 0x2b2;
  if (bRam2011f3b0 - 6 < 2) {
    uRam2011f405 = 0;
  }
  else if (bRam2011f3b0 == 0xb) goto LAB_0c9abc4e;
  bRam2011f3b0 = 1;
LAB_0c9abc4e:
  cRam2011f3b1 = 0;
  (*pcRam2011f574)(0x43,auStack_20);
  return;
}


