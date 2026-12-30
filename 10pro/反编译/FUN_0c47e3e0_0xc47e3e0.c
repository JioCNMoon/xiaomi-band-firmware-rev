// FUN_0c47e3e0 @ 0xc47e3e0  (thumb)

undefined4 FUN_0c47e3e0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r6;
  uint uVar6;
  int unaff_r9;
  int *unaff_r10;
  bool bVar7;
  
  func_0x0c4c89d0();
  if ((char)unaff_r10[2] == '\0') {
    FUN_0c47a43c(1);
    func_0x0c4c89d0();
    uVar5 = 1;
  }
  else {
    uVar6 = 0xffffffff;
    uVar5 = 0;
    do {
      piVar1 = (int *)FUN_0c47a43c(uVar5);
      uVar4 = uVar5 + 1 & 0xff;
      if (((char)piVar1[2] != '\0') && (piVar1[3] != unaff_r10[3])) {
        if (*unaff_r10 + unaff_r10[1] * 0x3c <= *piVar1 + piVar1[1] * 0x3c) {
          func_0x0c4c89d0();
          if (uVar5 != 0) {
            func_0x0c4c89d0(0x20111498);
            goto LAB_0c47e482;
          }
          break;
        }
        bVar7 = (int)uVar6 < 0;
        uVar6 = uVar6 & ~((int)uVar6 >> 0x20);
        if (bVar7) {
          uVar6 = uVar5;
        }
      }
      uVar5 = uVar4;
    } while ((int)uVar4 < (int)unaff_r6);
    uVar5 = uVar6;
    if ((int)uVar5 < 0) {
      uVar5 = unaff_r10[0xf] + 1;
      if ((int)uVar5 < (int)unaff_r6) {
        do {
          iVar2 = FUN_0c47a43c(uVar5);
          if (*(char *)(iVar2 + 8) != '\0') break;
          bVar7 = unaff_r6 - 1 == uVar5;
          uVar5 = uVar5 + 1;
          if (bVar7) {
            uVar5 = unaff_r10[0xf] + 1;
            break;
          }
        } while (unaff_r6 != uVar5);
      }
      else {
        uVar5 = 0;
      }
      uVar3 = FUN_0c47a43c(uVar5);
      func_0x0c4c89d0(0x20111498,uVar3,0x38);
    }
    else {
      iVar2 = FUN_0c47a43c(uVar5);
      if (iVar2 != 0) {
        func_0x0c4c89d0(0x20111498,iVar2,0x38);
      }
    }
  }
LAB_0c47e482:
  *(uint *)(unaff_r9 + 0x3c) = uVar5;
  return 0x20111498;
}


