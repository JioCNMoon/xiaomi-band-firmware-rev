// FUN_0c47e3a0 @ 0xc47e3a0  (thumb)

undefined4 FUN_0c47e3a0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_58 [56];
  
  uVar1 = FUN_0c47a4dc();
  func_0x0c4c8980(auStack_58,0,0x38);
  func_0x0c4c9520(0x20111498,0,0x48);
  if ((int)uVar1 < 2) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c47a43c(0);
    func_0x0c4c89d0(0x20111498,uVar2,0x38);
    func_0x0c4c89d0(auStack_58,uVar2,0x38);
    if (cRam201114e8 == '\0') {
      uVar2 = FUN_0c47a43c(1);
      func_0x0c4c89d0(0x20111498,uVar2,0x38);
      uVar7 = 1;
    }
    else {
      uVar7 = 0xffffffff;
      uVar6 = 0;
      do {
        piVar3 = (int *)FUN_0c47a43c(uVar6);
        uVar5 = uVar6 + 1 & 0xff;
        if (((char)piVar3[2] != '\0') && (piVar3[3] != iRam201114ec)) {
          if (iRam201114e0 + iRam201114e4 * 0x3c <= *piVar3 + piVar3[1] * 0x3c) {
            func_0x0c4c89d0(auStack_58,piVar3,0x38);
            if (uVar6 != 0) {
              func_0x0c4c89d0(0x20111498,auStack_58,0x38);
              uRam201114d4 = uVar6;
              return 0x20111498;
            }
            break;
          }
          bVar8 = (int)uVar7 < 0;
          uVar7 = uVar7 & ~((int)uVar7 >> 0x20);
          if (bVar8) {
            uVar7 = uVar6;
          }
        }
        uVar6 = uVar5;
      } while ((int)uVar5 < (int)uVar1);
      if ((int)uVar7 < 0) {
        uVar7 = iRam2011151c + 1;
        if ((int)uVar7 < (int)uVar1) {
          do {
            iVar4 = FUN_0c47a43c(uVar7);
            if (*(char *)(iVar4 + 8) != '\0') break;
            bVar8 = uVar1 - 1 == uVar7;
            uVar7 = uVar7 + 1;
            if (bVar8) {
              uVar7 = iRam2011151c + 1;
              break;
            }
          } while (uVar1 != uVar7);
        }
        else {
          uVar7 = 0;
        }
        uVar2 = FUN_0c47a43c(uVar7);
        func_0x0c4c89d0(0x20111498,uVar2,0x38);
      }
      else {
        iVar4 = FUN_0c47a43c(uVar7);
        if (iVar4 != 0) {
          func_0x0c4c89d0(0x20111498,iVar4,0x38);
        }
      }
    }
  }
  uRam201114d4 = uVar7;
  return 0x20111498;
}


