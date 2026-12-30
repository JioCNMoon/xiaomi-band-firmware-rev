// FUN_0c556b3c @ 0xc556b3c  (thumb)

void FUN_0c556b3c(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined1 *unaff_r4;
  int iVar4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  
  *unaff_r4 = (char)unaff_r6;
  if (*unaff_r5 != 0) {
    FUN_0c98151c();
    *unaff_r5 = unaff_r6;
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
  func_0x0c4c8980(unaff_r7 + 0x14,0,0x2c);
  *(undefined4 *)(unaff_r7 + 0x18) = 0x290006;
  pcVar1 = pcRam200eb6e4;
  *(undefined4 *)(unaff_r7 + 0x20) = 2;
  (*pcVar1)(unaff_r7 + 0x14);
  func_0x0c4c8980(unaff_r7 + 0x14,0,0x2c);
  pcVar1 = pcRam200eb6e0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x290004;
  (*pcVar1)(unaff_r7 + 0x14);
  if (*unaff_r9 != 0) {
    func_0x0c4c7aa8();
    *unaff_r9 = 0;
  }
  return;
}


