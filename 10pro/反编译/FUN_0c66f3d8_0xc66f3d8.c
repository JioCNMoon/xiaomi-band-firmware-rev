// FUN_0c66f3d8 @ 0xc66f3d8  (thumb)

void FUN_0c66f3d8(void)

{
  int iVar1;
  uint uVar2;
  undefined2 auStack_20 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  iVar1 = FUN_0c67198c(uRam20128874);
  if (iVar1 != 0x43) {
    uVar2 = (uint)bRam20128848;
    auStack_20[0] = CONCAT11(auStack_20[0]._1_1_,0xb2);
    uStack_1c = 0;
    if (uVar2 != 0) {
      if (uVar2 - 6 < 2) {
        uRam2012889d = 0;
      }
      else if (uVar2 == 0xb) goto LAB_0c66f3f6;
      bRam20128848 = 1;
    }
LAB_0c66f3f6:
    cRam20128849 = 0;
    (*pcRam20128a0c)(iVar1,auStack_20);
    return;
  }
  if (cRam20128849 == '\t') {
    uStack_14 = 2;
  }
  else {
    uStack_14 = 8;
  }
  uStack_1c = 0;
  uStack_18 = 0;
  auStack_20[0] = 0x2b2;
  if (bRam20128848 - 6 < 2) {
    uRam2012889d = 0;
  }
  else if (bRam20128848 == 0xb) goto LAB_0c66f442;
  bRam20128848 = 1;
LAB_0c66f442:
  cRam20128849 = 0;
  (*pcRam20128a0c)(0x43,auStack_20);
  return;
}


