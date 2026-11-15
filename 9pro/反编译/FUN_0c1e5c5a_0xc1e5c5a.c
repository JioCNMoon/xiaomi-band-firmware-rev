//  @ 0xc1e5c5a  (thumb)

void FUN_0c1e5c5a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *unaff_r5;
  int iVar10;
  int *unaff_r7;
  int iVar11;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  func_0x0c1d97ec(3,0x2c684767,param_3,0x2c684d96);
  uStack00000000 = 0x2c6849e7;
  func_0x0c1d97ec(2,0x2c684112,0x36,0x2c684e7e);
  *(undefined4 *)(unaff_r7[1] + 0x228) = 0;
  uVar1 = func_0x0c083584(*unaff_r5,0x2c684a28);
  iVar2 = func_0x0c0834f0();
  if (iVar2 == 0) {
    uStack00000000 = 0x2c684a34;
    func_0x0c1d97ec(2,0x2c684767,0x108,0x2c684cfa);
  }
  else {
    piVar9 = (int *)func_0x0c071170(8);
    if (piVar9 == (int *)0x0) {
      uStack00000000 = 0x2c684a49;
      func_0x0c1d97ec(3,0x2c684767,0x110,0x2c684cfa);
      goto LAB_0c1e5e52;
    }
    func_0x0c066740(piVar9,8);
    *unaff_r7 = iVar2 * 0x28;
    iVar3 = func_0x0c1d78e8(iVar2 * 0x28);
    iVar6 = *unaff_r7;
    *piVar9 = iVar3;
    if (iVar3 != 0) {
      func_0x0c066740(iVar3,iVar6);
      piVar9[1] = iVar2;
      for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
        iVar6 = func_0x0c083504(uVar1,iVar3);
        if (iVar6 == 0) {
          uVar1 = 0x123;
          uStack00000000 = 0x2c684a9a;
LAB_0c1e5ece:
          func_0x0c1d97ec(3,0x2c684767,uVar1,0x2c684cfa);
          goto LAB_0c1e5efc;
        }
        iVar11 = iVar3 * 0x28 + *piVar9;
        iVar5 = func_0x0c083584(iVar6,0x2c6848b3);
        if (iVar5 == 0) {
          uVar1 = 0x128;
          uVar4 = 2;
          uStack00000000 = 0x2c684897;
          goto LAB_0c1e5ef8;
        }
        iVar10 = 0;
        func_0x0c0675c0(iVar11,*(undefined4 *)(iVar5 + 0x10),0x20);
        *(undefined1 *)(iVar11 + 0x1f) = 0;
        uVar4 = func_0x0c083584(iVar6,0x2c684abd);
        iVar6 = func_0x0c0834f0();
        if (iVar6 == 0) {
          uVar1 = 0x12f;
          uStack00000000 = 0x2c684ac6;
          goto LAB_0c1e5e9c;
        }
        *unaff_r7 = iVar6 << 5;
        iVar5 = func_0x0c1d78e8(iVar6 << 5);
        iVar7 = *unaff_r7;
        *(int *)(iVar11 + 0x20) = iVar5;
        if (iVar5 == 0) {
          uVar1 = 0x137;
          uStack00000000 = 0x2c684ad8;
          goto LAB_0c1e5e9c;
        }
        func_0x0c066740(iVar5,iVar7);
        *(int *)(iVar11 + 0x24) = iVar6;
        for (; iVar10 < iVar6; iVar10 = iVar10 + 1) {
          iVar5 = func_0x0c083504(uVar4,iVar10);
          if (iVar5 == 0) {
            uVar1 = 0x141;
            uStack00000000 = 0x2c684b04;
            goto LAB_0c1e5ece;
          }
          iVar7 = *(int *)(iVar11 + 0x20) + iVar10 * 0x20;
          uVar8 = *(undefined4 *)(iVar5 + 0x10);
          *unaff_r7 = iVar7;
          func_0x0c0675c0(iVar7,uVar8,0x20);
          *(undefined1 *)(*unaff_r7 + 0x1f) = 0;
        }
      }
      goto LAB_0c1e5e52;
    }
    uVar1 = 0x119;
    uStack00000000 = 0x2c684a70;
LAB_0c1e5e9c:
    uVar4 = 3;
LAB_0c1e5ef8:
    func_0x0c1d97ec(uVar4,0x2c684767,uVar1,0x2c684cfa);
LAB_0c1e5efc:
    FUN_0c1ded74(piVar9);
  }
  piVar9 = (int *)0x0;
LAB_0c1e5e52:
  *(int **)(unaff_r7[1] + 0x224) = piVar9;
  if (*unaff_r5 != 0) {
    func_0x0c0834a4();
    *unaff_r5 = 0;
  }
  if (unaff_r5[1] != 0) {
    func_0x0c1d8498();
    unaff_r5[1] = 0;
  }
  func_0x0c1d8498();
  return;
}


