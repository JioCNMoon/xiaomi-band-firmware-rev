//  @ 0xc360f2c  (thumb)

undefined4 FUN_0c360f2c(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *unaff_r4;
  int *unaff_r7;
  int unaff_r8;
  int iVar9;
  undefined8 uVar10;
  
LAB_0c360e78:
  iVar6 = unaff_r4[0x42];
  unaff_r7[1] = unaff_r4[0x44];
  if (iVar6 != 0) {
    FUN_0c360cf0(unaff_r8 + 0x354,iVar6,0);
  }
  iVar6 = 0;
  do {
    if (*(int *)(unaff_r8 + 0x358) <= iVar6) {
LAB_0c360f98:
      iVar7 = 0;
      iVar6 = 0;
      while (iVar9 = iVar6, iVar7 < *(int *)(unaff_r8 + 0x358)) {
        iVar7 = iVar7 + 1;
        iVar3 = *(int *)(unaff_r8 + 0x354);
        iVar8 = iVar7 * 8 + -8;
        if (*(int *)(iVar3 + iVar8 + 4) == 0) {
          func_0x0c070790(*(undefined4 *)(iVar3 + iVar8));
          iVar6 = iVar9;
        }
        else {
          iVar6 = iVar9 + 1;
          if (iVar7 != iVar9) {
            *(undefined4 *)(iVar3 + iVar9 * 8) = *(undefined4 *)(iVar3 + iVar8);
            *(undefined4 *)(iVar3 + iVar9 * 8 + 4) = *(undefined4 *)(iVar3 + iVar8 + 4);
          }
        }
      }
      *(int *)(unaff_r8 + 0x358) = iVar9;
      (**(code **)(*unaff_r4 + 4))();
      iVar6 = func_0x0c434888(unaff_r7 + 0x48);
      if (iVar6 == 0) {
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
      uVar4 = func_0x0c434888(unaff_r7 + 0x48);
      uVar5 = func_0x0c434888(0x2c6db61d);
      if ((uVar5 <= uVar4) &&
         (iVar6 = func_0x0c06674e((int)unaff_r7 + (uVar4 - uVar5) + 0x120,0x2c6db61d,uVar5),
         iVar6 == 0)) {
        uVar2 = func_0x0c434888(0x2c70f6c8);
        FUN_0c35d094(unaff_r7 + 2,0x2c70f6c8,uVar2);
        bVar1 = true;
      }
      iVar6 = FUN_0c35d3d4(unaff_r7 + 2,unaff_r7 + 0x48);
      if (iVar6 == 0) {
        if (bVar1) {
          uVar2 = func_0x0c434888(0x2c70f6c4);
          FUN_0c35d094(unaff_r7 + 2,0x2c70f6c4,uVar2);
        }
        func_0x0c433618(unaff_r7 + 2);
        uVar10 = func_0x0c16f950();
        uVar2 = (undefined4)uVar10;
        unaff_r7[1] = (int)((ulonglong)uVar10 >> 0x20);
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
      uVar2 = 0;
LAB_0c361090:
      FUN_0c35d024(unaff_r7 + 2);
      return uVar2;
    }
    iVar7 = *(int *)(unaff_r8 + 0x354);
    *(undefined1 *)(unaff_r7 + 8) = 0;
    func_0x0c0675c0(unaff_r7 + 8,*(undefined4 *)(iVar7 + iVar6 * 8),0xff);
    iVar7 = func_0x0c434888(unaff_r7 + 8);
    if (*(char *)((int)unaff_r7 + iVar7 + 0x20) != '/') {
      func_0x0c0665b6(unaff_r7 + 8,0x2c65f041);
    }
    iVar7 = func_0x0c434888(unaff_r7 + 8);
    if (0x100 - iVar7 < 1) break;
    func_0x0c478576(unaff_r7 + 8,unaff_r4[0x43],0xff - iVar7);
    if (unaff_r7[1] == 0) {
      iVar7 = func_0x0c434888();
      for (iVar9 = unaff_r7[1]; iVar9 < *(int *)(unaff_r8 + 0x364); iVar9 = iVar9 + 1) {
        uVar2 = *(undefined4 *)(*(int *)(unaff_r8 + 0x360) + iVar9 * 8);
        *unaff_r7 = *(int *)(unaff_r8 + 0x360);
        iVar3 = func_0x0c434888(uVar2);
        if ((uint)(iVar3 + iVar7) < 0x100) {
          func_0x0c0665b6(unaff_r7 + 8,*(undefined4 *)(*unaff_r7 + iVar9 * 8));
          iVar3 = FUN_0c35d3ac(unaff_r7 + 8);
          if (iVar3 != 0) goto LAB_0c360f8c;
          *(undefined1 *)((int)unaff_r7 + iVar7 + 0x20) = 0;
        }
      }
    }
    else {
      iVar7 = FUN_0c35d3ac(unaff_r7 + 8);
      if (iVar7 != 0) {
LAB_0c360f8c:
        func_0x0c0669b4(unaff_r7 + 0x48,unaff_r7 + 8);
        goto LAB_0c360f98;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cdb4,0xb1);
  iVar7 = func_0x0c064b8a(0x2c70caad,0xb1,0);
  iVar9 = iVar7 - iVar6;
  unaff_r4[0x44] = iVar7;
  iVar7 = func_0x0c071170(iVar9 + 1);
  unaff_r4[0x41] = iVar7;
  func_0x0c4349f0(iVar7,iVar6,iVar9);
  *(undefined1 *)(unaff_r4[0x41] + iVar9) = 0;
  goto LAB_0c360e78;
}


