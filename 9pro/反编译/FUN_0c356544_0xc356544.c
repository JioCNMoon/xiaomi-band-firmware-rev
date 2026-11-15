//  @ 0xc356544  (thumb)

ulonglong FUN_0c356544(void)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_r6;
  int *piVar8;
  int *unaff_r7;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  ulonglong uVar12;
  
  piVar6 = (int *)unaff_r6[0x52];
  unaff_r7[1] = (int)(unaff_r6 + 0x53);
  do {
    if (piVar6 == (int *)unaff_r7[1]) {
LAB_0c356556:
      func_0x0c35d0ce(unaff_r7 + 6,0x2c6aad0e);
      func_0x0c35d0ce(unaff_r7 + 6,0x2c6aaf2d);
      func_0x0c35d0ce(unaff_r7 + 6);
      func_0x0c35d0ce(unaff_r7 + 6,0x2c65f041);
      func_0x0c35d0ce(unaff_r7 + 6);
      func_0x0c35d0ce(unaff_r7 + 6,0x2c70ae31);
      func_0x0c433618(unaff_r7 + 6);
      uVar12 = func_0x0c425db0();
      if ((int)(uVar12 >> 0x20) == 6) {
        *(undefined1 *)(unaff_r7 + 3) = 0;
        func_0x0c45d5a6(unaff_r7 + 6,unaff_r7[7] + -2,unaff_r7 + 3);
        uVar12 = func_0x0c425f54();
        if ((int)(uVar12 >> 0x20) == 6) {
          func_0x0c35f0d4();
          func_0x0c35baf8();
        }
      }
      piVar6 = (int *)uVar12;
      iVar3 = (**(code **)(*unaff_r6 + 0x24))();
      uVar9 = *(undefined4 *)(iVar3 + 0x14);
      func_0x0c434888();
      piVar8 = unaff_r6 + 0x52;
      func_0x0c0781a8(unaff_r7 + 3);
      iVar3 = func_0x0c363fe8(piVar8,unaff_r7 + 3);
      *unaff_r7 = iVar3;
      func_0x0c0761d8(unaff_r7 + 3);
      iVar3 = *unaff_r7;
      if (unaff_r7[1] == iVar3) {
        if (0xfffffff4ffffffff < uVar12) {
          *piVar6 = *piVar6 + 1;
        }
        iVar3 = func_0x0c4916d8(0x28);
        iVar10 = iVar3 + 0x10;
        if (iVar10 != 0) {
          unaff_r7[1] = iVar3;
          func_0x0c434888();
          func_0x0c0781a8(iVar10);
          *(ulonglong *)(iVar3 + 0x20) = uVar12;
          iVar3 = unaff_r7[1];
        }
        unaff_r7[1] = iVar3;
        piVar6 = (int *)func_0x0c364124(piVar8,unaff_r7 + 3,iVar10);
        iVar3 = *piVar6;
        if (iVar3 == 0) {
          func_0x0c1815ca(piVar8,unaff_r7[3]);
        }
        else {
          unaff_r7[1] = unaff_r7[1];
          func_0x0c0761d8(iVar10,iVar3,piVar6);
          func_0x0c4908d4(unaff_r7[1],0x28);
        }
      }
      else {
        func_0x0c35baf8(uVar9,extraout_r1,*(undefined4 *)(iVar3 + 0x20));
        if (0xfffffff4ffffffff < uVar12) {
          *piVar6 = *piVar6 + 1;
        }
        *(ulonglong *)(iVar3 + 0x20) = uVar12;
      }
LAB_0c35663a:
      func_0x0c14c12c();
      func_0x0c14c12c();
      func_0x0c35d024(unaff_r7 + 6);
      return uVar12;
    }
    uVar4 = func_0x0c434888();
    if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
      uVar5 = piVar6[5];
    }
    else {
      uVar5 = (uint)(*(byte *)(piVar6 + 4) >> 1);
    }
    if ((uVar4 == uVar5) && (iVar3 = func_0x0c4593c0(piVar6 + 4), iVar3 == 0)) {
      puVar1 = (ulonglong *)(piVar6 + 8);
      uVar2 = *puVar1;
      if (piVar6[9] != 3) {
        uVar12 = *puVar1;
        if (0xfffffff4 < (uint)piVar6[9]) {
          **(int **)puVar1 = **(int **)puVar1 + 1;
          uVar12 = uVar2;
        }
        goto LAB_0c35663a;
      }
      goto LAB_0c356556;
    }
    piVar8 = (int *)piVar6[1];
    piVar7 = piVar6;
    if ((int *)piVar6[1] == (int *)0x0) {
      do {
        piVar6 = (int *)piVar7[2];
        bVar11 = piVar7 != (int *)*piVar6;
        piVar7 = piVar6;
      } while (bVar11);
    }
    else {
      do {
        piVar6 = piVar8;
        piVar8 = (int *)*piVar6;
      } while ((int *)*piVar6 != (int *)0x0);
    }
  } while( true );
}


