//  @ 0xc360e04  (thumb)

undefined4 FUN_0c360e04(uint param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  
  if (0xff < param_1) {
    func_0x0c14d6fe();
    return 0;
  }
  piVar2 = (int *)func_0x0c071170(0x114);
  if (piVar2 != (int *)0x0) {
    piVar2[0x41] = unaff_r9;
    piVar2[0x42] = unaff_r9;
    piVar2[0x43] = unaff_r9;
    piVar2[0x44] = unaff_r9;
    *piVar2 = 0x2c70f644;
  }
  piVar10 = piVar2 + 1;
  func_0x0c0669b4(piVar10);
  iVar3 = func_0x0c066682(piVar10,0x2f);
  if (iVar3 != 0) {
    iVar11 = iVar3 - (int)piVar10;
    iVar4 = func_0x0c071170(iVar11 + 1);
    piVar2[0x42] = iVar4;
    func_0x0c4349f0(iVar4,piVar10,iVar11);
    piVar10 = (int *)(iVar3 + 1);
    *(undefined1 *)(piVar2[0x42] + iVar11) = 0;
  }
  piVar2[0x43] = (int)piVar10;
  iVar3 = func_0x0c0667a4(piVar10,0x2e);
  if (iVar3 != 0) goto LAB_0c360f06;
  piVar2[0x41] = (int)piVar10;
LAB_0c360e78:
  iVar3 = piVar2[0x42];
  unaff_r7[1] = piVar2[0x44];
  if (iVar3 != 0) {
    FUN_0c360cf0(unaff_r8 + 0x354,iVar3,0);
  }
  piVar10 = (int *)0x0;
  do {
    if (*(int *)(unaff_r8 + 0x358) <= (int)piVar10) {
LAB_0c360f98:
      iVar4 = 0;
      iVar3 = 0;
      while (iVar11 = iVar3, iVar4 < *(int *)(unaff_r8 + 0x358)) {
        iVar4 = iVar4 + 1;
        iVar8 = *(int *)(unaff_r8 + 0x354);
        iVar9 = iVar4 * 8 + -8;
        if (*(int *)(iVar8 + iVar9 + 4) == 0) {
          func_0x0c070790(*(undefined4 *)(iVar8 + iVar9));
          iVar3 = iVar11;
        }
        else {
          iVar3 = iVar11 + 1;
          if (iVar4 != iVar11) {
            *(undefined4 *)(iVar8 + iVar11 * 8) = *(undefined4 *)(iVar8 + iVar9);
            *(undefined4 *)(iVar8 + iVar11 * 8 + 4) = *(undefined4 *)(iVar8 + iVar9 + 4);
          }
        }
      }
      *(int *)(unaff_r8 + 0x358) = iVar11;
      (**(code **)(*piVar2 + 4))(piVar2);
      iVar3 = func_0x0c434888(unaff_r7 + 0x48);
      if (iVar3 == 0) {
        func_0x0c14d6fe();
        return 0;
      }
      bVar1 = false;
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      FUN_0c35d0f0(unaff_r7 + 2);
      uVar6 = func_0x0c434888(unaff_r7 + 0x48);
      uVar7 = func_0x0c434888(0x2c6db61d);
      if ((uVar7 <= uVar6) &&
         (iVar3 = func_0x0c06674e((int)unaff_r7 + (uVar6 - uVar7) + 0x120,0x2c6db61d,uVar7),
         iVar3 == 0)) {
        uVar5 = func_0x0c434888(0x2c70f6c8);
        FUN_0c35d094(unaff_r7 + 2,0x2c70f6c8,uVar5);
        bVar1 = true;
      }
      iVar3 = FUN_0c35d3d4(unaff_r7 + 2,unaff_r7 + 0x48);
      if (iVar3 == 0) {
        if (bVar1) {
          uVar5 = func_0x0c434888(0x2c70f6c4);
          FUN_0c35d094(unaff_r7 + 2,0x2c70f6c4,uVar5);
        }
        func_0x0c433618(unaff_r7 + 2);
        uVar12 = func_0x0c16f950();
        uVar5 = (undefined4)uVar12;
        unaff_r7[1] = (int)((ulonglong)uVar12 >> 0x20);
        FUN_0c35d024(unaff_r7 + 2);
        if (unaff_r7[1] != 6) {
          unaff_r7[1] = unaff_r7[1];
          func_0x0c4713a8();
          FUN_0c35baf8();
          goto LAB_0c361090;
        }
        FUN_0c35baf8();
      }
      else {
        FUN_0c35d024(unaff_r7 + 2);
        func_0x0c14d6fe();
      }
      uVar5 = 0;
LAB_0c361090:
      FUN_0c35d024(unaff_r7 + 2);
      return uVar5;
    }
    iVar3 = *(int *)(unaff_r8 + 0x354);
    *(undefined1 *)(unaff_r7 + 8) = 0;
    func_0x0c0675c0(unaff_r7 + 8,*(undefined4 *)(iVar3 + (int)piVar10 * 8),0xff);
    iVar3 = func_0x0c434888(unaff_r7 + 8);
    if (*(char *)((int)unaff_r7 + iVar3 + 0x20) != '/') {
      func_0x0c0665b6(unaff_r7 + 8,0x2c65f041);
    }
    iVar3 = func_0x0c434888(unaff_r7 + 8);
    if (0x100 - iVar3 < 1) break;
    func_0x0c478576(unaff_r7 + 8,piVar2[0x43],0xff - iVar3);
    if (unaff_r7[1] == 0) {
      iVar3 = func_0x0c434888();
      for (iVar4 = unaff_r7[1]; iVar4 < *(int *)(unaff_r8 + 0x364); iVar4 = iVar4 + 1) {
        uVar5 = *(undefined4 *)(*(int *)(unaff_r8 + 0x360) + iVar4 * 8);
        *unaff_r7 = *(int *)(unaff_r8 + 0x360);
        iVar11 = func_0x0c434888(uVar5);
        if ((uint)(iVar11 + iVar3) < 0x100) {
          func_0x0c0665b6(unaff_r7 + 8,*(undefined4 *)(*unaff_r7 + iVar4 * 8));
          iVar11 = FUN_0c35d3ac(unaff_r7 + 8);
          if (iVar11 != 0) goto LAB_0c360f8c;
          *(undefined1 *)((int)unaff_r7 + iVar3 + 0x20) = 0;
        }
      }
    }
    else {
      iVar3 = FUN_0c35d3ac(unaff_r7 + 8);
      if (iVar3 != 0) {
LAB_0c360f8c:
        func_0x0c0669b4(unaff_r7 + 0x48,unaff_r7 + 8);
        goto LAB_0c360f98;
      }
    }
    piVar10 = (int *)((int)piVar10 + 1);
  } while( true );
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cdb4,0xb1);
  iVar3 = func_0x0c064b8a(0x2c70caad,0xb1,0);
LAB_0c360f06:
  iVar4 = iVar3 - (int)piVar10;
  piVar2[0x44] = iVar3;
  iVar3 = func_0x0c071170(iVar4 + 1);
  piVar2[0x41] = iVar3;
  func_0x0c4349f0(iVar3,piVar10,iVar4);
  *(undefined1 *)(piVar2[0x41] + iVar4) = 0;
  goto LAB_0c360e78;
}


