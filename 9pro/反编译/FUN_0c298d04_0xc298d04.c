// FUN_0c298d04 @ 0xc298d04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c298d04(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_r3;
  int iVar7;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_r9;
  int iVar10;
  uint uVar11;
  
  *(undefined4 *)(in_r3 + unaff_r8 * 0x10 + -8) = unaff_r9;
  iVar1 = FUN_0c3d68c4(0x200ceaf4);
  if (iVar1 < 0) {
    FUN_0c3d2ba2();
    FUN_0c06b0e8(3,0x2c6c8d9b,0x2c6c58e6,0x2c6c99df);
    *(undefined1 *)unaff_r6 = 1;
    unaff_r6[1] = 0x200ceaf4;
    uVar5 = unaff_r6[1];
    uVar6 = unaff_r6[2];
    *(undefined4 *)(unaff_r7 + 0x28) = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar6;
    *(undefined1 *)(unaff_r7 + 0x28) = 1;
    *(undefined4 *)(unaff_r7 + 0x498) = 0x60c04;
    *(undefined2 *)(unaff_r7 + 0x20) = 0xe;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0x200ceaf4;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4349f0(unaff_r7 + 0x4a0,unaff_r7 + 0x20,0x78);
    FUN_0c44f53e(unaff_r7 + 0x498);
    FUN_0c4297e4();
    uRam200ceb4c = 0;
    iRam200ceb50 = 0;
  }
  else {
    FUN_0c3d2ba2();
    unaff_r6[2] = unaff_r7 + 0x98;
    unaff_r6[1] = 0x200ceaf4;
    uVar5 = unaff_r6[1];
    uVar6 = unaff_r6[2];
    *(undefined4 *)(unaff_r7 + 0x28) = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar6;
    uVar8 = 0;
    *(undefined4 *)(unaff_r7 + 0x498) = 0x60c04;
    *(undefined2 *)(unaff_r7 + 0x20) = 0xe;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0x200ceaf4;
    *(int *)(unaff_r7 + 0x30) = unaff_r7 + 0x98;
    *(undefined1 *)(unaff_r7 + 0x28) = 0;
    func_0x0c4349f0(unaff_r7 + 0x4a0,unaff_r7 + 0x20,0x78);
    FUN_0c44f53e(unaff_r7 + 0x498);
    if (uRam200ceb4c < iRam200ceb50 + 1U) {
      if ((1 < uRam200ceb40) && (iRam200ceb44 != 0)) {
        iVar1 = FUN_0c3d5d80(0x200ceaf4);
        if (iVar1 == 0) {
          FUN_0c06b0e8(3,_FUN_0c298e20,0x2c6c58e6,0x2c6c9969);
        }
        else {
          if ((1 < *(uint *)(iVar1 + 0x2c)) && (*(int *)(iVar1 + 0x28) != 0)) {
            iVar2 = FUN_0c07110c(uRam200ceb40,0x10);
            uVar9 = uVar8;
            if (iVar2 == 0) {
              FUN_0c06b0e8(3,0x2c6c839a,0x2c6c58e6,0x2c6c9969);
            }
            else {
              for (; uVar9 < uRam200ceb40; uVar9 = uVar9 + 1) {
                iVar7 = uVar9 << 2;
                for (uVar11 = 0; iVar4 = iRam200ceb44, uVar11 < *(uint *)(iVar1 + 0x2c);
                    uVar11 = uVar11 + 1) {
                  iVar10 = uVar11 * 0x10;
                  iVar3 = *(int *)(*(int *)(iVar1 + 0x28) + iVar10);
                  if (iVar3 != 0) {
                    *(int *)(unaff_r7 + 4) = iVar7;
                    iVar4 = func_0x0c434c78(iVar3,*(undefined4 *)(iVar4 + iVar7));
                    iVar7 = *(int *)(unaff_r7 + 4);
                    if (iVar4 == 0) {
                      iVar7 = iVar2 + uVar8 * 0x10;
                      *(undefined4 *)(iVar2 + uVar8 * 0x10) =
                           *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar10);
                      uVar8 = uVar8 + 1;
                      *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar10) = 0;
                      *(undefined4 *)(iVar7 + 4) =
                           *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar10 + 4);
                      *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar10 + 4) = 0;
                      *(undefined4 *)(iVar7 + 8) =
                           *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar10 + 8);
                      *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar10 + 8) = 0;
                      *(undefined1 *)(iVar7 + 0xc) =
                           *(undefined1 *)(*(int *)(iVar1 + 0x28) + iVar10 + 0xc);
                      break;
                    }
                  }
                }
              }
              if (*(int *)(iVar1 + 0x28) != 0) {
                for (uVar9 = 0; uVar9 < *(uint *)(iVar1 + 0x2c); uVar9 = uVar9 + 1) {
                  iVar7 = uVar9 * 0x10;
                  if (*(int *)(*(int *)(iVar1 + 0x28) + iVar7) != 0) {
                    FUN_0c070790();
                    *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar7) = 0;
                  }
                  if (*(int *)(*(int *)(iVar1 + 0x28) + iVar7 + 4) != 0) {
                    FUN_0c070790();
                    *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar7 + 4) = 0;
                  }
                  if (*(int *)(*(int *)(iVar1 + 0x28) + iVar7 + 8) != 0) {
                    FUN_0c070790();
                    *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar7 + 8) = 0;
                  }
                }
                if (*(int *)(iVar1 + 0x28) != 0) {
                  FUN_0c070790();
                }
              }
              *(int *)(iVar1 + 0x28) = iVar2;
              *(uint *)(iVar1 + 0x2c) = uVar8;
              *(uint *)(iVar1 + 0x1c) = uVar8 - 1;
              FUN_0c468ab4(0x200ceaf4,iVar1);
            }
          }
          FUN_0c3d2ba2(iVar1);
        }
      }
      FUN_0c3d6984(0x200ceaf4);
      func_0x0c4349c0(unaff_r7 + 0x39c,0,0x18);
      *(undefined4 *)(unaff_r7 + 0x398) = 0x200ceaf4;
      *(undefined4 *)(unaff_r7 + 0x298) = 4;
      *(int *)(unaff_r7 + 0x29c) = unaff_r7 + 0x398;
      bg_img_opa(0x20001,unaff_r7 + 0x298,1);
      FUN_0c3ce76c(0x2c6c8dc1,0xd);
      iVar1 = FUN_0c3d393c(0x200ceaf4);
      if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0xc0), iVar1 != 0)) {
        FUN_0c06b0e8(6,0x2c6c8dda,0x2c6c583e,0x2c6c99df);
        for (uVar8 = 0; uVar8 < *(uint *)(iVar1 + 0x2c); uVar8 = uVar8 + 1) {
          FUN_0c06b0e8(6,0x2c6c8e02,0x2c6c583e,0x2c6c99df);
        }
      }
      FUN_0c4297e4();
    }
  }
  return;
}


