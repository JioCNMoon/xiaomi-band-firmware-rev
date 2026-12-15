// FUN_0c98a2bc @ 0xc98a2bc  (thumb)

int FUN_0c98a2bc(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  ushort uStack_62;
  char acStack_60 [8];
  byte bStack_58;
  byte bStack_56;
  char *pcVar11;
  
  FUN_0c991b24();
  uVar1 = FUN_0c99ba78();
  FUN_0c27b8c0();
  iVar2 = FUN_0c27ac24();
  *(undefined1 *)(iVar2 + 0x98) = uVar1;
  FUN_0c27b8c0();
  iVar2 = FUN_0c27ac24();
  if ((*(char *)(iVar2 + 0x98) == -1) && (FUN_0ca4ef40(3,0,0x2ccf0d74), cRam2011db04 == '\0')) {
    cRam2011db04 = '\x01';
    FUN_0c9ef2d8(3,0,0x393933bb,0x2ce10c7c,0x2cce9cec);
  }
  bRam2011db05 = bRam2011db05 | 1;
  FUN_0ca4ef40(6,0,0x2ccf0da8);
  iVar2 = FUN_0c99a5f8();
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2ccf0dcc);
    func_0x0c596e18(acStack_60,0,0x40);
    iVar2 = FUN_0c99ba78();
    if (iVar2 == 1) {
      uVar8 = 0x2ccf0e08;
    }
    else {
      uVar8 = 0x2ccf0e28;
    }
    FUN_0ca4ecfc(acStack_60,uVar8,0x40);
    FUN_0ca4ef40(6,0,0x2ccf0e4c,acStack_60);
    iVar2 = FUN_0ca46f2c(acStack_60,0x2cc4e930);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf0e6c);
LAB_0c98a4d6:
      FUN_0ca4ef40(6,0,0x2ccf0eec);
      iVar2 = FUN_0c99a008(0);
      if ((iVar2 == 0) || (iVar2 == 0xf0)) {
        FUN_0ca4ef40(6,0,0x2ccf0f10);
      }
      else {
        FUN_0ca4ef40(6,0,0x2ccf0f38);
      }
      FUN_0c9996e0(0);
      FUN_0c99a9c4(1,0);
      return iVar2;
    }
    FUN_0ca47358(iVar2,0,2);
    iVar3 = FUN_0ca473f0(iVar2);
    FUN_0ca4ef40(6,0,0x2ccf0e94,iVar3);
    FUN_0ca47358(iVar2,0);
    iVar4 = FUN_0c9917ac(iVar3);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf0ec4);
      FUN_0ca47014(iVar2);
      goto LAB_0c98a4d6;
    }
    FUN_0ca47178(iVar4,iVar3,1,iVar2);
    iRam2011db08 = iVar3;
    iRam2011db0c = iVar4;
    FUN_0ca47014(iVar2);
    if (iVar3 == 0) goto LAB_0c98a4d6;
    iVar2 = FUN_0c999a8c(0xc989229,0,iVar3,iVar4,0xef,0x2ce10c84);
    if ((iVar2 == 0) || (iVar2 == 0xf0)) {
      FUN_0ca4ef40(6,0,0x2ccf0fc4,iVar2);
LAB_0c98a552:
      uStack_62 = 0x1e;
      func_0x0c596e18(acStack_60,0,0x1e);
      iVar5 = FUN_0c99ba78();
      iVar6 = FUN_0c99b378(1);
      if (iVar5 == 0) {
        if (((iVar6 != 0) && (iVar6 != 0xe5)) && (cRam2011db29 == '\0')) {
          cRam2011db29 = '\x01';
          FUN_0c9ef2d8(3,0,0x39393419,0x2ce10c20,iVar6);
        }
        iVar5 = FUN_0c99b3b0(acStack_60,&uStack_62);
        if (iVar5 != 0) {
          iVar5 = FUN_0c99aa98();
          FUN_0ca4ef40(3,0,0x2ccf100c,iVar5);
          if (iVar5 != 0) {
            FUN_0c9ef2d8(3,0,0x393933b8,0x2ce10c44,iVar5);
            FUN_0c99b378(0);
            goto LAB_0c98a6ec;
          }
          goto LAB_0c98a456;
        }
        FUN_0ca4ef40(6,0,0x2ccf103c);
        uVar9 = (uint)uStack_62;
        if (uVar9 != 0) {
          uVar7 = 0;
          pcVar11 = acStack_60;
          do {
            pcVar10 = pcVar11 + 1;
            if (*pcVar11 == '\0') {
              uVar7 = uVar7 + 1;
            }
            if (uVar9 == uVar7) {
              FUN_0c9ef2d8(3,0,0x393933b7,0x2ce10c38,0x2ccf105c);
              goto LAB_0c98a6ec;
            }
            pcVar11 = pcVar10;
          } while (acStack_60 + uVar9 != pcVar10);
        }
        uVar9 = (uint)bStack_58;
        if (uVar9 < 0x3a) {
          uVar9 = uVar9 - 0x30;
        }
        uVar9 = bStack_56 - 0x30 | uVar9 << 8;
        FUN_0ca4ef40(6,0,0x2ccf106c,uVar9);
        FUN_0c27b8c0();
        iVar3 = FUN_0c27ac24();
        *(uint *)(iVar3 + 0x9c) = uVar9;
        FUN_0c99b378(0);
      }
      else {
        FUN_0c99af0c();
        FUN_0c99a72c();
LAB_0c98a456:
        FUN_0c99b378(0);
      }
      FUN_0ca4ef40(6,0,0x2ccf1088,0);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf0f5c,iVar2);
      FUN_0c99a7e8();
      iVar2 = FUN_0c999a8c(0xc989229,0,iVar3,iVar4,0xef,0x2ce10c84);
      if (iVar2 == 0) goto LAB_0c98a552;
      FUN_0ca4ef40(3,0,0x2ccf0f94,iVar2);
      FUN_0c9ef2d8(3,0,0x393933b6,0x2ce10c70,iVar2);
      uStack_62 = 0x1e;
      if (iVar2 == 0xf0) goto LAB_0c98a552;
      FUN_0ca4ef40(3,0,0x2ccf0fec);
LAB_0c98a6ec:
      iVar2 = FUN_0c99ba00();
      if (iVar2 == 0) {
        uVar8 = 0;
LAB_0c98a792:
        iVar2 = 0;
        FUN_0ca4ef40(6,0,0x2ccf10ac,uVar8,0);
      }
      else {
        iVar2 = FUN_0c99ba00();
        if (iVar2 == 0) {
          uVar8 = 1;
          goto LAB_0c98a792;
        }
        FUN_0c9ef2d8(3,0,0x393933b9,0x2ce10c2c,iVar2);
      }
      FUN_0ca4ef40(6,0,0x2ccf1088,1,iVar2);
      iVar2 = FUN_0c999a8c(0xc989229,0,iVar3,iVar4,0xef,0x2ce10c84);
    }
    uVar8 = FUN_0c9936f4();
    FUN_0ca4ef40(6,0,0x2ccf10d0,uVar8);
    FUN_0c9996f0();
    iVar3 = FUN_0c9997b0(0x200ec074);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2ccf10f8);
    }
    FUN_0c9917bc(iVar4);
    bRam2011db05 = bRam2011db05 & 0xfe;
    if (iVar2 != 0) goto LAB_0c98a428;
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccf1128);
    FUN_0c9ef2d8(3,0,0x393933b5,0x2ce10c64,iVar2);
    FUN_0c9917bc(0);
    bRam2011db05 = bRam2011db05 & 0xfe;
LAB_0c98a428:
    if (iVar2 != 0xf0) goto LAB_0c98a42c;
  }
  FUN_0c9996e0(0);
  iVar2 = FUN_0c99a9c4(1,0);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2ccf1150);
  FUN_0c9ef2d8(3,0,0x393933ba,0x2ce10c50,0x2ccefb70,iVar2);
LAB_0c98a42c:
  FUN_0c99a5f8();
  FUN_0c991b38();
  FUN_0c999778();
  iVar3 = FUN_0c999818(0x200ec074);
  if (iVar3 == 0) {
    return iVar2;
  }
  FUN_0ca4ef40(3,0,0x2ccf1180);
  return iVar2;
}


