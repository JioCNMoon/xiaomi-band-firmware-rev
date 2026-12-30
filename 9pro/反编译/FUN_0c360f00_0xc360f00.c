// FUN_0c360f00 @ 0xc360f00  (thumb)

undefined4 FUN_0c360f00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *unaff_r4;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar9;
  undefined8 uVar10;
  
code_r0x0c360f00:
  iVar2 = FUN_0c064b8a(0x2c70caad,param_2,param_3);
  iVar9 = iVar2 - unaff_r9;
  unaff_r4[0x44] = iVar2;
  iVar2 = FUN_0c071170(iVar9 + 1);
  unaff_r4[0x41] = iVar2;
  func_0x0c4349f0(iVar2,unaff_r9,iVar9);
  *(undefined1 *)(unaff_r4[0x41] + iVar9) = 0;
  iVar2 = unaff_r4[0x42];
  unaff_r7[1] = unaff_r4[0x44];
  if (iVar2 != 0) {
    FUN_0c360cf0(unaff_r8 + 0x354,iVar2,0);
  }
  unaff_r9 = 0;
  do {
    if (*(int *)(unaff_r8 + 0x358) <= unaff_r9) {
LAB_0c360f98:
      iVar9 = 0;
      iVar2 = 0;
      while (iVar4 = iVar2, iVar9 < *(int *)(unaff_r8 + 0x358)) {
        iVar9 = iVar9 + 1;
        iVar7 = *(int *)(unaff_r8 + 0x354);
        iVar8 = iVar9 * 8 + -8;
        if (*(int *)(iVar7 + iVar8 + 4) == 0) {
          FUN_0c070790(*(undefined4 *)(iVar7 + iVar8));
          iVar2 = iVar4;
        }
        else {
          iVar2 = iVar4 + 1;
          if (iVar9 != iVar4) {
            *(undefined4 *)(iVar7 + iVar4 * 8) = *(undefined4 *)(iVar7 + iVar8);
            *(undefined4 *)(iVar7 + iVar4 * 8 + 4) = *(undefined4 *)(iVar7 + iVar8 + 4);
          }
        }
      }
      *(int *)(unaff_r8 + 0x358) = iVar4;
      (**(code **)(*unaff_r4 + 4))();
      iVar2 = func_0x0c434888(unaff_r7 + 0x48);
      if (iVar2 == 0) {
        FUN_0c14d6fe();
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
      uVar5 = func_0x0c434888(unaff_r7 + 0x48);
      uVar6 = func_0x0c434888(0x2c6db61d);
      if ((uVar6 <= uVar5) &&
         (iVar2 = FUN_0c06674e((int)unaff_r7 + (uVar5 - uVar6) + 0x120,0x2c6db61d,uVar6), iVar2 == 0
         )) {
        uVar3 = func_0x0c434888(0x2c70f6c8);
        FUN_0c35d094(unaff_r7 + 2,0x2c70f6c8,uVar3);
        bVar1 = true;
      }
      iVar2 = FUN_0c35d3d4(unaff_r7 + 2,unaff_r7 + 0x48);
      if (iVar2 == 0) {
        if (bVar1) {
          uVar3 = func_0x0c434888(0x2c70f6c4);
          FUN_0c35d094(unaff_r7 + 2,0x2c70f6c4,uVar3);
        }
        osMessagePut(unaff_r7 + 2);
        uVar10 = FUN_0c16f950();
        uVar3 = (undefined4)uVar10;
        unaff_r7[1] = (int)((ulonglong)uVar10 >> 0x20);
        FUN_0c35d024(unaff_r7 + 2);
        if (unaff_r7[1] != 6) {
          unaff_r7[1] = unaff_r7[1];
          FUN_0c4713a8();
          FUN_0c35baf8();
          goto LAB_0c361090;
        }
        FUN_0c35baf8();
      }
      else {
        FUN_0c35d024(unaff_r7 + 2);
        FUN_0c14d6fe();
      }
      uVar3 = 0;
LAB_0c361090:
      FUN_0c35d024(unaff_r7 + 2);
      return uVar3;
    }
    iVar2 = *(int *)(unaff_r8 + 0x354);
    *(undefined1 *)(unaff_r7 + 8) = 0;
    FUN_0c0675c0(unaff_r7 + 8,*(undefined4 *)(iVar2 + unaff_r9 * 8),0xff);
    iVar2 = func_0x0c434888(unaff_r7 + 8);
    if (*(char *)((int)unaff_r7 + iVar2 + 0x20) != '/') {
      FUN_0c0665b6(unaff_r7 + 8,0x2c65f041);
    }
    iVar2 = func_0x0c434888(unaff_r7 + 8);
    if (0x100 - iVar2 < 1) break;
    FUN_0c478576(unaff_r7 + 8,unaff_r4[0x43],0xff - iVar2);
    if (unaff_r7[1] == 0) {
      iVar2 = func_0x0c434888();
      for (iVar9 = unaff_r7[1]; iVar9 < *(int *)(unaff_r8 + 0x364); iVar9 = iVar9 + 1) {
        uVar3 = *(undefined4 *)(*(int *)(unaff_r8 + 0x360) + iVar9 * 8);
        *unaff_r7 = *(int *)(unaff_r8 + 0x360);
        iVar4 = func_0x0c434888(uVar3);
        if ((uint)(iVar4 + iVar2) < 0x100) {
          FUN_0c0665b6(unaff_r7 + 8,*(undefined4 *)(*unaff_r7 + iVar9 * 8));
          iVar4 = FUN_0c35d3ac(unaff_r7 + 8);
          if (iVar4 != 0) goto LAB_0c360f8c;
          *(undefined1 *)((int)unaff_r7 + iVar2 + 0x20) = 0;
        }
      }
    }
    else {
      iVar2 = FUN_0c35d3ac(unaff_r7 + 8);
      if (iVar2 != 0) {
LAB_0c360f8c:
        FUN_0c0669b4(unaff_r7 + 0x48,unaff_r7 + 8);
        goto LAB_0c360f98;
      }
    }
    unaff_r9 = unaff_r9 + 1;
  } while( true );
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cdb4,0xb1);
  param_3 = 0;
  param_2 = 0xb1;
  goto code_r0x0c360f00;
}


