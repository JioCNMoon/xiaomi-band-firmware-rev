// FUN_0c646d4c @ 0xc646d4c  (thumb)

void FUN_0c646d4c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_38 [24];
  
  if (piRam201068dc == (int *)0x0) {
    return;
  }
  if (piRam201068dc[0xe] != 0) {
    func_0x0c5964a8(piRam201068dc[0xe],0xc64649d);
  }
  piVar1 = piRam201068dc;
  if (piRam201068dc[10] != 0) {
    FUN_0c88ebc8();
    piVar1[10] = 0;
  }
  piVar1 = piRam201068dc;
  if (((char)piRam201068dc[2] != '\0') && (iVar2 = *piRam201068dc, iVar2 != 0)) {
    if (piRam201068dc[5] != 0) {
      iVar2 = func_0x0c596478();
      if (iVar2 < 1) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        puVar5 = auStack_38;
        do {
          iVar3 = func_0x0c597210(piVar1[5],iVar4);
          iVar4 = iVar4 + 1;
          *puVar5 = (char)*(undefined4 *)(iVar3 + 0x18);
          if (iVar2 == iVar4) break;
          puVar5 = puVar5 + 1;
        } while (iVar4 != 0x17);
      }
      (**(code **)(*piRam201068dc + 0x18))(*piRam201068dc,auStack_38,iVar4);
      iVar2 = *piRam201068dc;
    }
    (**(code **)(iVar2 + 0x14))(iVar2);
    iVar2 = FUN_0c20010c();
    if (((iVar2 != 0) && (iVar4 = FUN_0c1ffbe0(iVar2,0x2ccd01b8,0x2cc1bd54), iVar4 != 0)) &&
       (iVar4 = FUN_0c1ffa50(iVar2,0x2cbf7e58,0), iVar4 != 0)) {
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a38,iVar2);
      FUN_0c1feff0(iVar2);
      iVar2 = FUN_0c20010c();
      goto joined_r0x0c646d82;
    }
    FUN_0ca4ef40(3,0,0x2cc52c58,0x2cc3f158,0x2cdc9938);
    FUN_0c1feff0(iVar2);
  }
  iVar2 = FUN_0c20010c();
joined_r0x0c646d82:
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc52c7c,0x2cc3f158,0x2cdc9920);
  }
  else {
    FUN_0c1ffa50(iVar2,0x2cbf7e58,0);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52ca4,iVar2);
    FUN_0c1feff0(iVar2);
  }
  if (*piRam201068dc != 0) {
    FUN_0c6457bc(*piRam201068dc);
    *piRam201068dc = 0;
  }
  func_0x0c596b38();
  piRam201068dc = (int *)0x0;
  return;
}


