//  @ 0xc3d342c  (thumb)

undefined4 FUN_0c3d342c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int *piVar6;
  int unaff_r7;
  uint unaff_r8;
  int *piVar7;
  uint uVar8;
  
  for (; unaff_r8 < *(uint *)(unaff_r4 + 0x24); unaff_r8 = unaff_r8 + 1) {
    func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
    func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c64bb12,
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x20) + unaff_r8 * 4));
    iVar1 = func_0x0c083668(unaff_r7 + 0x80);
    if (iVar1 == 0) {
      uVar4 = 0x2c751d3b;
      goto LAB_0c3d3262;
    }
    func_0x0c477c1c();
  }
  iVar1 = func_0x0c0836cc();
  if (iVar1 == 0) {
    uVar4 = 0x2c751d0c;
  }
  else {
    func_0x0c477c12();
    for (uVar8 = 0; uVar8 < *(uint *)(unaff_r4 + 0x2c); uVar8 = uVar8 + 1) {
      iVar5 = func_0x0c0836e4();
      if (iVar5 == 0) goto LAB_0c3d34b8;
      func_0x0c477c1c(iVar1,iVar5);
      func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
      iVar3 = uVar8 * 0x10;
      func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c64bb12,
                      *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar3));
      uVar4 = func_0x0c083668(unaff_r7 + 0x80);
      func_0x0c477c12(iVar5,0x2c6b2cb2,uVar4);
      func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
      func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c64bb12,
                      *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 4));
      uVar4 = func_0x0c083668(unaff_r7 + 0x80);
      func_0x0c477c12(iVar5,0x2c6a1ac5,uVar4);
      if (*(int *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 8) == 0) {
        iVar2 = 0x2c62996e;
      }
      else {
        func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
        func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c64bb12,
                        *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 8));
        iVar2 = unaff_r7 + 0x80;
      }
      uVar4 = func_0x0c083668(iVar2);
      func_0x0c477c12(iVar5,0x2c751df2,uVar4);
      func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
      func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c7af0ac,
                      *(undefined1 *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 0xc));
      uVar4 = func_0x0c083668(unaff_r7 + 0x80);
      func_0x0c477c12(iVar5,0x2c751d91,uVar4);
    }
    iVar1 = func_0x0c0836e4();
    if (iVar1 == 0) {
      uVar4 = 0x2c751d9b;
    }
    else {
      func_0x0c477c12();
      if (*(char *)(unaff_r4 + 0x30) == '\0') {
        iVar5 = 0;
      }
      else {
        iVar5 = unaff_r4 + 0x34;
      }
      FUN_0c3d19e4(iVar1,iVar5,0);
      iVar1 = func_0x0c0836e4();
      if (iVar1 == 0) {
        uVar4 = 0x2c751dcb;
      }
      else {
        func_0x0c477c12();
        if (*(char *)(unaff_r4 + 0x48) == '\0') {
          iVar5 = 0;
        }
        else {
          iVar5 = unaff_r4 + 0x4c;
        }
        FUN_0c3d19e4(iVar1,iVar5,0);
        iVar1 = func_0x0c0836cc();
        if (iVar1 == 0) {
          uVar4 = 0x2c751df5;
        }
        else {
          func_0x0c477c12();
          for (uVar8 = 0; uVar8 < *(uint *)(unaff_r4 + 0x60); uVar8 = uVar8 + 1) {
            iVar5 = func_0x0c0836e4();
            if (iVar5 == 0) goto LAB_0c3d34b8;
            func_0x0c477c1c(iVar1,iVar5);
            FUN_0c3d19e4(iVar5,uVar8 * 0x14 + *(int *)(unaff_r4 + 100),1);
          }
          iVar1 = func_0x0c0836cc();
          if (iVar1 != 0) {
            func_0x0c477c12();
            for (uVar8 = 0; uVar8 < *(uint *)(unaff_r4 + 0x68); uVar8 = uVar8 + 1) {
              iVar5 = func_0x0c0836e4();
              if (iVar5 == 0) goto LAB_0c3d34b8;
              func_0x0c477c1c(iVar1,iVar5);
              FUN_0c3d19e4(iVar5,uVar8 * 0x14 + *(int *)(unaff_r4 + 0x6c),1);
            }
            if ((*(char *)(unaff_r4 + 0x70) != '\0') && (*(int *)(unaff_r4 + 0x74) != 0)) {
              iVar1 = func_0x0c0836e4();
              if (iVar1 == 0) {
                uVar4 = 0x2c751e5f;
                goto LAB_0c3d3262;
              }
              func_0x0c477c12();
              piVar7 = *(int **)(unaff_r4 + 0x74);
              *(undefined4 *)(unaff_r7 + 0x280) = 0;
              func_0x0c4349c0(unaff_r7 + 0x284,0,0x1fc);
              if (*piVar7 == 0) {
                iVar5 = 0x2c62996e;
              }
              else {
                func_0x0c4349c0(unaff_r7 + 0x280,0,0x200);
                func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c64bb12,*piVar7);
                iVar5 = unaff_r7 + 0x280;
              }
              uVar4 = func_0x0c083668(iVar5);
              func_0x0c477c12(iVar1,0x2c751e8f,uVar4);
              iVar5 = func_0x0c0836cc();
              if (iVar5 == 0) {
LAB_0c3d379c:
                func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c753b66);
              }
              else {
                func_0x0c477c12(iVar1,0x2c751e99,iVar5);
                *(undefined4 *)(unaff_r7 + 4) = 0;
                piVar6 = piVar7;
                while (*(int *)(unaff_r7 + 4) < piVar7[1]) {
                  iVar1 = func_0x0c0836e4();
                  if (iVar1 == 0) goto LAB_0c3d379c;
                  func_0x0c477c1c(iVar5,iVar1);
                  func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c69c717,piVar6[2]);
                  uVar4 = func_0x0c083668(unaff_r7 + 0x280);
                  func_0x0c477c12(iVar1,0x2c62b06c,uVar4);
                  func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c69c717,piVar6[3]);
                  uVar4 = func_0x0c083668(unaff_r7 + 0x280);
                  func_0x0c477c12(iVar1,0x2c751ea7,uVar4);
                  iVar3 = func_0x0c0836cc();
                  if (iVar3 == 0) goto LAB_0c3d379c;
                  func_0x0c477c12(iVar1,0x2c751eb1,iVar3);
                  for (uVar8 = 0; uVar8 < (uint)piVar6[4]; uVar8 = uVar8 + 1) {
                    func_0x0c4349c0(unaff_r7 + 0x280,0,0x200);
                    func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c64bb12,
                                    *(undefined4 *)(piVar6[5] + uVar8 * 4));
                    iVar1 = func_0x0c083668(unaff_r7 + 0x280);
                    if (iVar1 == 0) goto LAB_0c3d379c;
                    func_0x0c477c1c(iVar3,iVar1);
                  }
                  piVar6 = piVar6 + 4;
                  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
                }
              }
            }
            iVar1 = func_0x0c088fcc();
            func_0x0c0834a4();
            if (iVar1 != 0) {
              func_0x0c434888(iVar1);
              uVar4 = func_0x0c2e7ad8();
              func_0x0c08372c(iVar1);
              return uVar4;
            }
            goto LAB_0c3d3220;
          }
          uVar4 = 0x2c751e2a;
        }
      }
    }
  }
LAB_0c3d3262:
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c753c05);
  func_0x0c0834a4();
LAB_0c3d3220:
  func_0x0c06b0e8(3,0x2c751ebe,0x2c69dc67,0x2c753f27);
  return 0xffffffff;
LAB_0c3d34b8:
  uVar4 = 0x2c751d74;
  goto LAB_0c3d3262;
}


