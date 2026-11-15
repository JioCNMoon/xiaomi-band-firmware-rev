//  @ 0xc3d36f0  (thumb)

undefined4 FUN_0c3d36f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int *piVar5;
  int unaff_r7;
  uint unaff_r9;
  int *piVar6;
  int unaff_r10;
  uint uVar7;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while ((bool)in_CY && !(bool)in_ZR) {
    iVar1 = func_0x0c0836e4();
    if (iVar1 == 0) {
      uVar4 = 0x2c751d74;
      goto LAB_0c3d3262;
    }
    func_0x0c477c1c();
    func_0x0c3d19e4(iVar1,unaff_r10 * unaff_r9 + *(int *)(unaff_r4 + 0x6c),1);
    unaff_r9 = unaff_r9 + 1;
    in_ZR = *(uint *)(unaff_r4 + 0x68) == unaff_r9;
    in_CY = unaff_r9 <= *(uint *)(unaff_r4 + 0x68);
  }
  if ((*(char *)(unaff_r4 + 0x70) != '\0') && (*(int *)(unaff_r4 + 0x74) != 0)) {
    iVar1 = func_0x0c0836e4();
    if (iVar1 == 0) {
      uVar4 = 0x2c751e5f;
LAB_0c3d3262:
      func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c753c05);
      func_0x0c0834a4();
      goto LAB_0c3d3220;
    }
    func_0x0c477c12();
    piVar6 = *(int **)(unaff_r4 + 0x74);
    *(undefined4 *)(unaff_r7 + 0x280) = 0;
    func_0x0c4349c0(unaff_r7 + 0x284,0,0x1fc);
    if (*piVar6 == 0) {
      iVar2 = 0x2c62996e;
    }
    else {
      func_0x0c4349c0(unaff_r7 + 0x280,0,0x200);
      func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c64bb12,*piVar6);
      iVar2 = unaff_r7 + 0x280;
    }
    uVar4 = func_0x0c083668(iVar2);
    func_0x0c477c12(iVar1,0x2c751e8f,uVar4);
    iVar2 = func_0x0c0836cc();
    if (iVar2 == 0) {
LAB_0c3d379c:
      func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c753b66);
    }
    else {
      func_0x0c477c12(iVar1,0x2c751e99,iVar2);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      piVar5 = piVar6;
      while (*(int *)(unaff_r7 + 4) < piVar6[1]) {
        iVar1 = func_0x0c0836e4();
        if (iVar1 == 0) goto LAB_0c3d379c;
        func_0x0c477c1c(iVar2,iVar1);
        func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c69c717,piVar5[2]);
        uVar4 = func_0x0c083668(unaff_r7 + 0x280);
        func_0x0c477c12(iVar1,0x2c62b06c,uVar4);
        func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c69c717,piVar5[3]);
        uVar4 = func_0x0c083668(unaff_r7 + 0x280);
        func_0x0c477c12(iVar1,0x2c751ea7,uVar4);
        iVar3 = func_0x0c0836cc();
        if (iVar3 == 0) goto LAB_0c3d379c;
        func_0x0c477c12(iVar1,0x2c751eb1,iVar3);
        for (uVar7 = 0; uVar7 < (uint)piVar5[4]; uVar7 = uVar7 + 1) {
          func_0x0c4349c0(unaff_r7 + 0x280,0,0x200);
          func_0x0c068350(unaff_r7 + 0x280,0x200,0x2c64bb12,*(undefined4 *)(piVar5[5] + uVar7 * 4));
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
    uVar4 = func_0x0c2e7ad8();
    func_0x0c08372c(iVar1);
    return uVar4;
  }
LAB_0c3d3220:
  func_0x0c06b0e8(3,0x2c751ebe,0x2c69dc67,0x2c753f27);
  return 0xffffffff;
}


