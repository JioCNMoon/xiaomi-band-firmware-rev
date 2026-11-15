//  @ 0xc42e294  (thumb)

undefined4 FUN_0c42e294(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iStack_134;
  undefined4 uStack_128;
  undefined1 auStack_124 [256];
  
  uVar1 = func_0x0c3d2d0c(0x200ceab0);
  if (2 < uVar1) {
    func_0x0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c76d736,uVar1);
    iVar6 = 0;
    goto LAB_0c42e2be;
  }
  iVar6 = func_0x0c3d5d80(0x200ceab0);
  if (iVar6 == 0) {
    uVar4 = 0x2c6c805f;
  }
  else {
    iVar7 = *(int *)(iVar6 + 0x74);
    if ((iVar7 == 0) || (*(int *)(iVar7 + 4) < *(int *)(param_1 + 4))) {
      puVar2 = (undefined4 *)func_0x0c0710bc(iVar7,*(int *)(param_1 + 4) * 0x10 + 8);
      *(undefined4 **)(iVar6 + 0x74) = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        uVar4 = 0x2c76c54b;
        goto LAB_0c42e2d6;
      }
      if (iVar7 == 0) {
        *puVar2 = 0;
        *(undefined4 *)(*(int *)(iVar6 + 0x74) + 4) = 0;
        iVar7 = 0;
      }
      else {
        iVar7 = puVar2[1];
      }
      while( true ) {
        if (*(int *)(param_1 + 4) <= iVar7) break;
        func_0x0c4349c0(*(int *)(iVar6 + 0x74) + iVar7 * 0x10 + 8,0,0x10);
        iVar7 = iVar7 + 1;
      }
      *(int *)(*(int *)(iVar6 + 0x74) + 4) = *(int *)(param_1 + 4);
    }
    iVar7 = param_1;
    for (iStack_134 = 0; iStack_134 < *(int *)(param_1 + 4); iStack_134 = iStack_134 + 1) {
      iVar5 = *(int *)(iVar6 + 0x74);
      for (iVar8 = 0; iVar8 < *(int *)(iVar5 + 4); iVar8 = iVar8 + 1) {
        iVar3 = *(int *)(iVar5 + 8 + iVar8 * 0x10);
        if ((*(int *)(iVar7 + 8) == iVar3) || (iVar3 == 0)) {
          iVar5 = iVar5 + iVar8 * 0x10;
          if (*(int *)(iVar5 + 0x14) != 0) {
            for (uVar9 = 0; uVar9 < *(uint *)(iVar5 + 0x10); uVar9 = uVar9 + 1) {
              if (*(int *)(*(int *)(iVar5 + 0x14) + uVar9 * 4) != 0) {
                func_0x0c070790();
                *(undefined4 *)(*(int *)(iVar5 + 0x14) + uVar9 * 4) = 0;
              }
            }
            func_0x0c070790();
          }
          break;
        }
      }
      if (*(int *)(*(int *)(iVar6 + 0x74) + 4) <= iVar8) goto LAB_0c42e2be;
      iVar8 = *(int *)(iVar6 + 0x74) + iVar8 * 0x10;
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar7 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
      uVar4 = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)(iVar8 + 0x10) = uVar4;
      iVar5 = func_0x0c07110c(uVar4,4);
      *(int *)(iVar8 + 0x14) = iVar5;
      if (iVar5 == 0) {
LAB_0c42e398:
        uVar4 = 0x2c6c8432;
        goto LAB_0c42e2d6;
      }
      for (uVar9 = 0; uVar9 < *(uint *)(iVar8 + 0x10); uVar9 = uVar9 + 1) {
        uVar10 = *(undefined4 *)(*(int *)(iVar7 + 0x14) + uVar9 * 4);
        iVar5 = func_0x0c434888(uVar10);
        iVar3 = *(int *)(iVar8 + 0x14);
        uVar4 = func_0x0c07110c(iVar5 + 1);
        *(undefined4 *)(iVar3 + uVar9 * 4) = uVar4;
        iVar5 = *(int *)(*(int *)(iVar8 + 0x14) + uVar9 * 4);
        if (iVar5 == 0) goto LAB_0c42e398;
        iVar3 = func_0x0c434888(uVar10);
        func_0x0c4349f0(iVar5,uVar10,iVar3 + 1);
      }
      iVar7 = iVar7 + 0x10;
    }
    if ((param_2 == 0) || (param_3 == 0)) {
LAB_0c42e592:
      *(undefined1 *)(iVar6 + 0x70) = 1;
      func_0x0c3d68c4(0x200ceab0,iVar6);
      func_0x0c3d2ba2(iVar6);
      return 0;
    }
    uStack_128 = 0;
    func_0x0c4349c0(auStack_124,0,0xfc);
    func_0x0c068350(&uStack_128,0x100,0x2c6c4c33,*(undefined4 *)(uVar1 * 4 + 0x200ce85c),0x200ceab0,
                    0x2c6c8085);
    iVar7 = func_0x0c3b6c90(&uStack_128);
    if (iVar7 == 0) {
      func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c76d632,&uStack_128);
      uVar4 = 0x2c76c56c;
    }
    else {
      uStack_128 = 0;
      func_0x0c4349c0(auStack_124,0,0xfc);
      func_0x0c068350(&uStack_128,0x100,0x2c6c4c33,*(undefined4 *)(uVar1 * 4 + 0x200ce85c),
                      0x200ceab0,0x2c6c8085);
      iVar7 = func_0x0c434888(&uStack_128);
      iVar5 = func_0x0c434888(param_3);
      if (0xfe < (uint)(iVar5 + iVar7)) {
        func_0x0c06b0e8(3,0x2c76c590,0x2c69dc67,0x2c76d736,param_3);
        goto LAB_0c42e2be;
      }
      func_0x0c0665b6(&uStack_128,param_3);
      iVar7 = func_0x0c2ff490(param_2,&uStack_128);
      if (iVar7 < 0) {
        func_0x0c06b0e8(3,0x2c6c8cae,0x2c69dc67,0x2c76d736,param_2,&uStack_128);
        return 0xffffffff;
      }
      func_0x0c06b0e8(6,0x2c76c5c1,0x2c69dc67,0x2c76d736,param_2,&uStack_128);
      if (**(int **)(iVar6 + 0x74) != 0) {
        func_0x0c070790();
        **(undefined4 **)(iVar6 + 0x74) = 0;
      }
      iVar7 = func_0x0c434888(param_3);
      puVar2 = *(undefined4 **)(iVar6 + 0x74);
      uVar4 = func_0x0c07110c(iVar7 + 1,1);
      *puVar2 = uVar4;
      if (**(int **)(iVar6 + 0x74) != 0) {
        func_0x0c4349f0(**(int **)(iVar6 + 0x74),param_3,iVar7 + 1);
        goto LAB_0c42e592;
      }
      uVar4 = 0x2c76c5e3;
    }
  }
LAB_0c42e2d6:
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c76d736);
LAB_0c42e2be:
  func_0x0c3d2ba2(iVar6);
  return 0xffffffff;
}


