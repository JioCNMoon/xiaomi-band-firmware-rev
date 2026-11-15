//  @ 0xc3d3508  (thumb)

undefined4 FUN_0c3d3508(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_r9;
  uint uVar6;
  int *piVar7;
  uint unaff_r10;
  
  param_1 = param_1 + 3;
  iVar3 = param_1 >> 4;
  iVar5 = param_2 + 6;
  if (iVar3 != 0) goto LAB_0c3d3580;
  do {
    func_0x0c477c1c();
    func_0x0c4349c0(param_2 + 0x83,0,0x200);
    unaff_r9 = unaff_r10 * 0x10;
    func_0x0c068350(param_2 + 0x83,0x200);
    uVar1 = func_0x0c083668(param_2 + 0x83);
    func_0x0c477c12(iVar5,0x2c6b2cb2,uVar1);
    iVar3 = 0x200;
LAB_0c3d3580:
    func_0x0c4349c0(param_2 + 0x83,0,iVar3);
    func_0x0c068350(param_2 + 0x83,0x200);
    uVar1 = func_0x0c083668(param_2 + 0x83);
    func_0x0c477c12(iVar5,0x2c6a1ac5,uVar1);
    if (*(int *)(*(int *)(param_2 + 0x33) + unaff_r9 + 8) == 0) {
      iVar3 = 0x2c62996e;
    }
    else {
      func_0x0c4349c0(param_2 + 0x83,0,0x200);
      func_0x0c068350(param_2 + 0x83,0x200);
      iVar3 = param_2 + 0x83;
    }
    uVar1 = func_0x0c083668(iVar3);
    func_0x0c477c12(iVar5,0x2c751df2,uVar1);
    func_0x0c4349c0(param_2 + 0x83,0,0x200);
    func_0x0c068350(param_2 + 0x83,0x200,0x2c7af0ac,
                    *(undefined1 *)(*(int *)(param_2 + 0x33) + unaff_r9 + 0xc));
    uVar1 = func_0x0c083668(param_2 + 0x83);
    func_0x0c477c12(iVar5,0x2c751d91,uVar1);
    unaff_r10 = unaff_r10 + 1;
    if (*(uint *)(param_2 + 0x37) <= unaff_r10) {
      iVar5 = func_0x0c0836e4();
      if (iVar5 == 0) {
        uVar1 = 0x2c751d9b;
        goto LAB_0c3d3262;
      }
      func_0x0c477c12(param_1,0x2c751dbf,iVar5);
      if (*(char *)(param_2 + 0x3b) == '\0') {
        iVar3 = 0;
      }
      else {
        iVar3 = param_2 + 0x3f;
      }
      FUN_0c3d19e4(iVar5,iVar3,0);
      iVar5 = func_0x0c0836e4();
      if (iVar5 == 0) {
        uVar1 = 0x2c751dcb;
        goto LAB_0c3d3262;
      }
      func_0x0c477c12(param_1,0x2c751dec,iVar5);
      if (*(char *)(param_2 + 0x53) == '\0') {
        iVar3 = 0;
      }
      else {
        iVar3 = param_2 + 0x57;
      }
      FUN_0c3d19e4(iVar5,iVar3,0);
      iVar5 = func_0x0c0836cc();
      if (iVar5 == 0) {
        uVar1 = 0x2c751df5;
        goto LAB_0c3d3262;
      }
      func_0x0c477c12(param_1,0x2c751e1c,iVar5);
      uVar6 = 0;
      goto LAB_0c3d369c;
    }
    iVar5 = func_0x0c0836e4();
  } while (iVar5 != 0);
LAB_0c3d34b8:
  uVar1 = 0x2c751d74;
LAB_0c3d3262:
  func_0x0c06b0e8(3,uVar1,0x2c69dc67,0x2c753c05);
  func_0x0c0834a4(param_1);
LAB_0c3d3220:
  func_0x0c06b0e8(3,0x2c751ebe,0x2c69dc67,0x2c753f27);
  return 0xffffffff;
LAB_0c3d369c:
  if (*(uint *)(param_2 + 0x6b) <= uVar6) goto code_r0x0c3d36a2;
  iVar3 = func_0x0c0836e4();
  if (iVar3 == 0) goto LAB_0c3d34b8;
  func_0x0c477c1c(iVar5,iVar3);
  FUN_0c3d19e4(iVar3,uVar6 * 0x14 + *(int *)(param_2 + 0x6f),1);
  uVar6 = uVar6 + 1;
  goto LAB_0c3d369c;
code_r0x0c3d36a2:
  iVar5 = func_0x0c0836cc();
  if (iVar5 != 0) {
    func_0x0c477c12(param_1,0x2c751e51,iVar5);
    for (uVar6 = 0; uVar6 < *(uint *)(param_2 + 0x73); uVar6 = uVar6 + 1) {
      iVar3 = func_0x0c0836e4();
      if (iVar3 == 0) goto LAB_0c3d34b8;
      func_0x0c477c1c(iVar5,iVar3);
      FUN_0c3d19e4(iVar3,uVar6 * 0x14 + *(int *)(param_2 + 0x77),1);
    }
    if ((*(char *)(param_2 + 0x7b) != '\0') && (*(int *)(param_2 + 0x7f) != 0)) {
      iVar5 = func_0x0c0836e4();
      if (iVar5 == 0) {
        uVar1 = 0x2c751e5f;
        goto LAB_0c3d3262;
      }
      func_0x0c477c12(param_1,0x2c751e83,iVar5);
      piVar7 = *(int **)(param_2 + 0x7f);
      *(undefined4 *)(param_2 + 0x283) = 0;
      func_0x0c4349c0(param_2 + 0x287,0,0x1fc);
      if (*piVar7 == 0) {
        iVar3 = 0x2c62996e;
      }
      else {
        func_0x0c4349c0(param_2 + 0x283,0,0x200);
        func_0x0c068350(param_2 + 0x283,0x200,0x2c64bb12,*piVar7);
        iVar3 = param_2 + 0x283;
      }
      uVar1 = func_0x0c083668(iVar3);
      func_0x0c477c12(iVar5,0x2c751e8f,uVar1);
      iVar3 = func_0x0c0836cc();
      if (iVar3 == 0) {
LAB_0c3d379c:
        func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c753b66);
      }
      else {
        func_0x0c477c12(iVar5,0x2c751e99,iVar3);
        *(undefined4 *)(param_2 + 7) = 0;
        piVar4 = piVar7;
        while (*(int *)(param_2 + 7) < piVar7[1]) {
          iVar5 = func_0x0c0836e4();
          if (iVar5 == 0) goto LAB_0c3d379c;
          func_0x0c477c1c(iVar3,iVar5);
          func_0x0c068350(param_2 + 0x283,0x200,0x2c69c717,piVar4[2]);
          uVar1 = func_0x0c083668(param_2 + 0x283);
          func_0x0c477c12(iVar5,0x2c62b06c,uVar1);
          func_0x0c068350(param_2 + 0x283,0x200,0x2c69c717,piVar4[3]);
          uVar1 = func_0x0c083668(param_2 + 0x283);
          func_0x0c477c12(iVar5,0x2c751ea7,uVar1);
          iVar2 = func_0x0c0836cc();
          if (iVar2 == 0) goto LAB_0c3d379c;
          func_0x0c477c12(iVar5,0x2c751eb1,iVar2);
          for (uVar6 = 0; uVar6 < (uint)piVar4[4]; uVar6 = uVar6 + 1) {
            func_0x0c4349c0(param_2 + 0x283,0,0x200);
            func_0x0c068350(param_2 + 0x283,0x200,0x2c64bb12,*(undefined4 *)(piVar4[5] + uVar6 * 4))
            ;
            iVar5 = func_0x0c083668(param_2 + 0x283);
            if (iVar5 == 0) goto LAB_0c3d379c;
            func_0x0c477c1c(iVar2,iVar5);
          }
          piVar4 = piVar4 + 4;
          *(int *)(param_2 + 7) = *(int *)(param_2 + 7) + 1;
        }
      }
    }
    iVar5 = func_0x0c088fcc(param_1);
    func_0x0c0834a4(param_1);
    if (iVar5 != 0) {
      func_0x0c434888(iVar5);
      uVar1 = func_0x0c2e7ad8();
      func_0x0c08372c(iVar5);
      return uVar1;
    }
    goto LAB_0c3d3220;
  }
  uVar1 = 0x2c751e2a;
  goto LAB_0c3d3262;
}


