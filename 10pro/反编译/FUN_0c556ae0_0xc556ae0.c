// FUN_0c556ae0 @ 0xc556ae0  (thumb)

void FUN_0c556ae0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char acStack_5c [8];
  char acStack_54 [8];
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_40;
  
  readjust_scroll(acStack_5c,1);
  readjust_scroll(acStack_54,0xf);
  if ((acStack_5c[0] != '\x02') || (acStack_54[0] != '\x02')) {
    FUN_0c55c464(1);
    if (cRam200da4d0 == '\0') {
      FUN_0c130d20(3,0x2cbd523c,0x2cbd4ddc,0x2cd3687c);
      return;
    }
    if (iRam2011cb80 != 0) {
      uVar1 = FUN_0c9e53c8(iRam2011cb80,5,0);
      FUN_0c130d20(6,0x2cbd5260,0x2cbd4ddc,0x2cd3687c,uVar1);
    }
    cRam200da4d0 = '\0';
    if (iRam2011cb90 != 0) {
      FUN_0c98151c();
      iRam2011cb90 = 0;
    }
    if (iRam2011cba0 != 0) {
      uVar2 = (uint)uRam2011cbac;
      iVar3 = iRam2011cba0;
      if (uVar2 == 0) {
LAB_0c556b72:
        func_0x0c4c7aa8(iVar3);
        iRam2011cba0 = 0;
      }
      else {
        iVar4 = 0;
        do {
          while (*(int *)(iVar3 + iVar4 * 8) != 0) {
            func_0x0c4c7aa8();
            iVar3 = iRam2011cba0;
            uVar2 = (uint)uRam2011cbac;
            *(undefined4 *)(iRam2011cba0 + iVar4 * 8) = 0;
            iVar4 = iVar4 + 1;
            if ((int)uVar2 <= iVar4) goto LAB_0c556b72;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)uVar2);
        func_0x0c4c7aa8(iVar3);
        iRam2011cba0 = 0;
      }
    }
    func_0x0c4c8980(auStack_4c,0,0x2c);
    uStack_48 = 0x290006;
    uStack_40 = 2;
    (*pcRam200eb6e4)(auStack_4c);
    func_0x0c4c8980(auStack_4c,0,0x2c);
    uStack_48 = 0x290004;
    (*pcRam200eb6e0)(auStack_4c);
    if (iRam2011cb80 != 0) {
      func_0x0c4c7aa8();
      iRam2011cb80 = 0;
    }
  }
  return;
}


