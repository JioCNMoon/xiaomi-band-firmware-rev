//  @ 0xc3d3628  (thumb)

undefined4 FUN_0c3d3628(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *piVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint uVar6;
  int *piVar7;
  uint unaff_r10;
  
  while( true ) {
    uVar2 = func_0x0c083668(param_1);
    func_0x0c477c12(unaff_r6,0x2c751df2,uVar2);
    func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
    func_0x0c068350(unaff_r7 + 0x80,0x200,0x2c7af0ac,
                    *(undefined1 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 0xc));
    uVar2 = func_0x0c083668(unaff_r7 + 0x80);
    func_0x0c477c12(unaff_r6,0x2c751d91,uVar2);
    unaff_r10 = unaff_r10 + 1;
    if (*(uint *)(unaff_r4 + 0x2c) <= unaff_r10) break;
    unaff_r6 = func_0x0c0836e4();
    if (unaff_r6 == 0) goto LAB_0c3d34b8;
    func_0x0c477c1c();
    func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
    unaff_r9 = unaff_r10 * 0x10;
    func_0x0c068350(unaff_r7 + 0x80,0x200);
    uVar2 = func_0x0c083668(unaff_r7 + 0x80);
    func_0x0c477c12(unaff_r6,0x2c6b2cb2,uVar2);
    func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
    func_0x0c068350(unaff_r7 + 0x80,0x200);
    uVar2 = func_0x0c083668(unaff_r7 + 0x80);
    func_0x0c477c12(unaff_r6,0x2c6a1ac5,uVar2);
    if (*(int *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 8) == 0) {
      param_1 = 0x2c62996e;
    }
    else {
      func_0x0c4349c0(unaff_r7 + 0x80,0,0x200);
      func_0x0c068350(unaff_r7 + 0x80,0x200);
      param_1 = unaff_r7 + 0x80;
    }
  }
  iVar1 = func_0x0c0836e4();
  if (iVar1 == 0) {
    uVar2 = 0x2c751d9b;
  }
  else {
    func_0x0c477c12();
    if (*(char *)(unaff_r4 + 0x30) == '\0') {
      iVar4 = 0;
    }
    else {
      iVar4 = unaff_r4 + 0x34;
    }
    FUN_0c3d19e4(iVar1,iVar4,0);
    iVar1 = func_0x0c0836e4();
    if (iVar1 == 0) {
      uVar2 = 0x2c751dcb;
    }
    else {
      func_0x0c477c12();
      if (*(char *)(unaff_r4 + 0x48) == '\0') {
        iVar4 = 0;
      }
      else {
        iVar4 = unaff_r4 + 0x4c;
      }
      FUN_0c3d19e4(iVar1,iVar4,0);
      iVar1 = func_0x0c0836cc();
      if (iVar1 == 0) {
        uVar2 = 0x2c751df5;
      }
      else {
        func_0x0c477c12();
        for (uVar6 = 0; uVar6 < *(uint *)(unaff_r4 + 0x60); uVar6 = uVar6 + 1) {
          iVar4 = func_0x0c0836e4();
          if (iVar4 == 0) goto LAB_0c3d34b8;
          func_0x0c477c1c(iVar1,iVar4);
          FUN_0c3d19e4(iVar4,uVar6 * 0x14 + *(int *)(unaff_r4 + 100),1);
        }
        iVar1 = func_0x0c0836cc();
        if (iVar1 != 0) {
          func_0x0c477c12();
          for (uVar6 = 0; uVar6 < *(uint *)(unaff_r4 + 0x68); uVar6 = uVar6 + 1) {
            iVar4 = func_0x0c0836e4();
            if (iVar4 == 0) goto LAB_0c3d34b8;
            func_0x0c477c1c(iVar1,iVar4);
            FUN_0c3d19e4(iVar4,uVar6 * 0x14 + *(int *)(unaff_r4 + 0x6c),1);
          }
          if ((*(char *)(unaff_r4 + 0x70) != '\0') && (*(int *)(unaff_r4 + 0x74) != 0)) {
            iVar1 = func_0x0c0836e4();
            if (iVar1 == 0) {
              uVar2 = 0x2c751e5f;
              goto LAB_0c3d3262;
            }
            func_0x0c477c12();
            piVar7 = *(int **)(unaff_r4 + 0x74);
            *(undefined4 *)(unaff_r7 + 0x280) = 0;
            func_0x0c4349c0(unaff_r7 + 0x284,0,0x1fc);
            if (*piVar7 == 0) {
              iVar4 = 0x2c62996e;
            }
            else {
              func_0x0c4349c0(unaff_r7 + 0x280,0,0x200);
              func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c64bb12,*piVar7);
              iVar4 = unaff_r7 + 0x280;
            }
            uVar2 = func_0x0c083668(iVar4);
            func_0x0c477c12(iVar1,0x2c751e8f,uVar2);
            iVar4 = func_0x0c0836cc();
            if (iVar4 == 0) {
LAB_0c3d379c:
              func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c753b66);
            }
            else {
              func_0x0c477c12(iVar1,0x2c751e99,iVar4);
              *(undefined4 *)(unaff_r7 + 4) = 0;
              piVar5 = piVar7;
              while (*(int *)(unaff_r7 + 4) < piVar7[1]) {
                iVar1 = func_0x0c0836e4();
                if (iVar1 == 0) goto LAB_0c3d379c;
                func_0x0c477c1c(iVar4,iVar1);
                func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c69c717,piVar5[2]);
                uVar2 = func_0x0c083668(unaff_r7 + 0x280);
                func_0x0c477c12(iVar1,0x2c62b06c,uVar2);
                func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c69c717,piVar5[3]);
                uVar2 = func_0x0c083668(unaff_r7 + 0x280);
                func_0x0c477c12(iVar1,0x2c751ea7,uVar2);
                iVar3 = func_0x0c0836cc();
                if (iVar3 == 0) goto LAB_0c3d379c;
                func_0x0c477c12(iVar1,0x2c751eb1,iVar3);
                for (uVar6 = 0; uVar6 < (uint)piVar5[4]; uVar6 = uVar6 + 1) {
                  func_0x0c4349c0(unaff_r7 + 0x280,0,0x200);
                  func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c64bb12,
                                  *(undefined4 *)(piVar5[5] + uVar6 * 4));
                  iVar1 = func_0x0c083668(unaff_r7 + 0x280);
                  if (iVar1 == 0) goto LAB_0c3d379c;
                  func_0x0c477c1c(iVar3,iVar1);
                }
                piVar5 = piVar5 + 4;
                *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
              }
            }
          }
          iVar1 = func_0x0c088fcc();
          func_0x0c0834a4();
          if (iVar1 != 0) {
            func_0x0c434888(iVar1);
            uVar2 = func_0x0c2e7ad8();
            func_0x0c08372c(iVar1);
            return uVar2;
          }
          goto LAB_0c3d3220;
        }
        uVar2 = 0x2c751e2a;
      }
    }
  }
LAB_0c3d3262:
  func_0x0c06b0e8(3,uVar2,0x2c69dc67,0x2c753c05);
  func_0x0c0834a4();
LAB_0c3d3220:
  func_0x0c06b0e8(3,0x2c751ebe,0x2c69dc67,0x2c753f27);
  return 0xffffffff;
LAB_0c3d34b8:
  uVar2 = 0x2c751d74;
  goto LAB_0c3d3262;
}


