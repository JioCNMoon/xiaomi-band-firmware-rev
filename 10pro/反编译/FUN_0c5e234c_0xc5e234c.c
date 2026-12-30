// FUN_0c5e234c @ 0xc5e234c  (thumb)

void FUN_0c5e234c(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4c83f8(param_1,0xff,0);
  func_0x0c4c93c0(param_1,0x71,0);
  uVar6 = FUN_0c125c38(0x2cbf8660);
  iVar11 = 0;
  uVar6 = FUN_0c40a6c4(param_1,uVar6,1,0,0);
  func_0x0c4c83f0(uVar6,&UNK_0c6a14f9,7,0);
  if ((iRam20124140 != 4) && (iVar11 = iRam20124144 + -4, iVar11 != 0)) {
    iVar11 = 1;
  }
  if ((iRam20124148 == 4) || (iRam2012414c == 4)) {
    if (iRam20124154 != 4) {
      bVar1 = false;
      goto LAB_0c5e23ba;
    }
LAB_0c5e23c8:
    iVar11 = FUN_0c5d6c14();
    if (iVar11 != 0) {
LAB_0c5e23d2:
      uRam2012437c = FUN_0c125c38(0x2cbf867c);
      uRam20124378 = FUN_0c125c38(0x2cbf8694);
      goto LAB_0c5e23ec;
    }
    uRam2012437c = FUN_0c125c38(0x2cbf867c);
    uRam20124378 = FUN_0c125c38(0x2cbf8694);
LAB_0c5e27b2:
    if (iRam2012413c == 5) {
      uRam20124374 = FUN_0c125c38(0x2cbf8720);
      uRam20124370 = FUN_0c125c38(0x2cbf8744);
      uRam2012436c = FUN_0c125c38(0x2cbf8768);
      if (iRam2012413c != 4) goto LAB_0c5e27e0;
      goto LAB_0c5e2848;
    }
    uRam20124374 = FUN_0c125c38(0x2cbf86b0);
    uRam20124370 = FUN_0c125c38(0x2cbf86cc);
    if (iRam2012413c == 4) goto LAB_0c5e2848;
LAB_0c5e27e0:
    uVar5 = uRam2012437c;
    uVar4 = uRam20124378;
    uVar3 = uRam20124374;
    uVar6 = uRam20124370;
    iVar8 = iRam200de050;
    iVar11 = iRam200ddf08;
    if (iRam2012413c != 2) {
      if (iRam2012413c == 5) {
        piVar9 = (int *)0x200ddf04;
        *(undefined4 *)(iRam200ddf08 + 0xc0) = uRam2012436c;
        *(undefined4 *)(iVar11 + 0x10) = uVar5;
        *(undefined4 *)(iVar11 + 0x3c) = uVar4;
        *(undefined4 *)(iVar11 + 0x68) = uVar3;
        *(undefined4 *)(iVar11 + 0x94) = uVar6;
        uRam20124334 = 0x2cd42d58;
        piRam20124338 = (int *)0x2cd42dd8;
        uRam20124330 = 5;
      }
      else {
        if (iRam2012413c != 3) {
          FUN_0c130d20(3,0x2cbf8788,0x2cbf71b0,0x2cd42d28,iRam2012413c);
          piRam20124344 = (int *)0x0;
          return;
        }
        piVar9 = (int *)0x200de04c;
        *(undefined4 *)(iRam200de050 + 0x94) = uRam20124370;
        *(undefined4 *)(iVar8 + 0x10) = uVar5;
        *(undefined4 *)(iVar8 + 0x3c) = uVar4;
        *(undefined4 *)(iVar8 + 0x68) = uVar3;
        uRam20124330 = 4;
        piRam20124338 = (int *)0x2cd42dbc;
        uRam20124334 = 0x2cd42d48;
      }
      goto LAB_0c5e2460;
    }
  }
  else {
    if (iRam20124154 == 4) goto LAB_0c5e23c8;
    bVar1 = true;
LAB_0c5e23ba:
    if ((iRam20124158 == 4) || (iVar11 == 0)) goto LAB_0c5e23c8;
    iVar11 = FUN_0c5d6c14();
    if (iVar11 != 0) goto LAB_0c5e23d2;
    uRam2012437c = FUN_0c125c38(0x2cbf867c);
    uRam20124378 = FUN_0c125c38(0x2cbf8694);
    if (!bVar1) goto LAB_0c5e27b2;
LAB_0c5e23ec:
    uRam20124374 = FUN_0c125c38(0x2cbf86b0);
    uRam20124370 = FUN_0c125c38(0x2cbf86cc);
    uRam20124368 = FUN_0c125c38(0x2cbf86e8);
    uVar7 = FUN_0c125c38(0x2cbf8704);
    uVar5 = uRam2012437c;
    uVar4 = uRam20124374;
    uVar3 = uRam20124370;
    uVar6 = uRam20124368;
    iVar11 = iRam200ddd80;
    uRam20124364 = uVar7;
    if (iRam2012413c == 4) {
LAB_0c5e2848:
      piVar9 = (int *)0x200de1dc;
      uRam20124330 = 1;
      *(undefined4 *)(iRam200de1e0 + 0x10) = uRam2012437c;
      piRam20124338 = (int *)0x2cd42d84;
      uRam20124334 = 0x2cd42d3c;
      goto LAB_0c5e2460;
    }
    if (iRam2012413c != 2) {
      uRam20124330 = 6;
      piVar9 = (int *)0x200ddd7c;
      *(undefined4 *)(iRam200ddd80 + 0x3c) = uRam20124378;
      *(undefined4 *)(iVar11 + 0x10) = uVar5;
      *(undefined4 *)(iVar11 + 0x68) = uVar6;
      *(undefined4 *)(iVar11 + 0x94) = uVar7;
      *(undefined4 *)(iVar11 + 0xc0) = uVar4;
      *(undefined4 *)(iVar11 + 0xec) = uVar3;
      uRam20124334 = 0x2cd42d6c;
      piRam20124338 = (int *)0x2cd42df4;
      goto LAB_0c5e2460;
    }
  }
  uVar6 = uRam20124378;
  iVar11 = iRam200de158;
  piVar9 = (int *)0x200de154;
  *(undefined4 *)(iRam200de158 + 0x10) = uRam2012437c;
  *(undefined4 *)(iVar11 + 0x3c) = uVar6;
  uRam20124330 = 2;
  piRam20124338 = (int *)0x2cd42da0;
  uRam20124334 = 0x2cd42d40;
LAB_0c5e2460:
  piRam20124344 = piVar9;
  if (cRam2012413b == '\0') {
    iVar8 = *piVar9;
  }
  else {
    cRam2012413b = '\0';
    FUN_0c130d20(6,0x2cbf87ac,0x2cbf71b0,0x2cd42d28);
    piVar9 = piRam20124344;
    piVar2 = piRam20124338;
    iVar11 = *piRam20124338;
    iVar8 = *piRam20124344;
    if ((-1 < iVar11) && (iVar11 < iVar8)) {
      *(int *)(iVar11 * 0x2c + piRam20124344[1] + 0xc) = iRam20124140;
      iVar8 = *piVar9;
    }
    iVar11 = piVar2[1];
    if ((-1 < iVar11) && (iVar11 < iVar8)) {
      *(int *)(iVar11 * 0x2c + piVar9[1] + 0xc) = iRam20124144;
      iVar8 = *piVar9;
    }
    iVar11 = piVar2[2];
    if ((-1 < iVar11) && (iVar11 < iVar8)) {
      *(int *)(iVar11 * 0x2c + piVar9[1] + 0xc) = iRam20124148;
      iVar8 = *piVar9;
    }
    iVar11 = piVar2[3];
    if ((-1 < iVar11) && (iVar11 < iVar8)) {
      *(int *)(iVar11 * 0x2c + piVar9[1] + 0xc) = iRam2012414c;
      iVar8 = *piVar9;
    }
    iVar11 = piVar2[4];
    if ((-1 < iVar11) && (iVar11 < iVar8)) {
      *(undefined4 *)(iVar11 * 0x2c + piVar9[1] + 0xc) = uRam20124150;
      iVar8 = *piVar9;
    }
    iVar11 = piVar2[5];
    if ((-1 < iVar11) && (iVar11 < iVar8)) {
      *(int *)(iVar11 * 0x2c + piVar9[1] + 0xc) = iRam20124154;
      iVar8 = *piVar9;
    }
    iVar11 = piVar2[6];
    if ((-1 < iVar11) && (iVar11 < iVar8)) {
      *(int *)(iVar11 * 0x2c + piVar9[1] + 0xc) = iRam20124158;
      iVar8 = *piVar9;
    }
  }
  if (0 < iVar8) {
    iVar11 = 0;
    do {
      iVar8 = piVar9[1];
      uVar6 = func_0x0c4c81e0(param_1,0);
      piVar9 = piRam20124344;
      iVar10 = iVar11 * 0x2c;
      *(undefined4 *)(iVar8 + iVar10) = uVar6;
      func_0x0c4c7eb8(*(undefined4 *)(piVar9[1] + iVar10));
      func_0x0c4c8500(*(undefined4 *)(piRam20124344[1] + iVar10),0x28,0);
      func_0x0c4c91b0(*(undefined4 *)(piRam20124344[1] + iVar10),4);
      func_0x0c4c91b0(*(undefined4 *)(piRam20124344[1] + iVar10),0x10);
      func_0x0c4c83f8(*(undefined4 *)(piRam20124344[1] + iVar10),0xff,0);
      iVar8 = piRam20124344[1] + iVar10;
      func_0x0c4c8628(*(undefined4 *)(piRam20124344[1] + iVar10),*(undefined4 *)(iVar8 + 0x18),
                      *(undefined4 *)(iVar8 + 0x1c));
      func_0x0c4c8cb8(*(undefined4 *)(piRam20124344[1] + iVar10),0x222222,0);
      func_0x0c4c83f0(*(undefined4 *)(piRam20124344[1] + iVar10),&UNK_0c6a1651,7,iVar11);
      iVar8 = piRam20124344[1] + iVar10;
      func_0x0c4c9188(*(undefined4 *)(piRam20124344[1] + iVar10),*(undefined1 *)(iVar8 + 0x20),
                      *(undefined4 *)(iVar8 + 0x24),*(undefined4 *)(iVar8 + 0x28));
      uVar6 = func_0x0c4c8f30(*(undefined4 *)(piRam20124344[1] + iVar10));
      func_0x0c4c8420(uVar6,*(int *)(piRam20124344[1] + iVar10 + 0x18) + -0x14);
      func_0x0c4c8830(uVar6,2,0);
      FUN_0c3ff898(uVar6,0x2010cef8,0xff,0);
      func_0x0c4c8a70(uVar6,0xffffff,0);
      func_0x0c4c8da0(uVar6,0xff,0);
      func_0x0c4c9490(uVar6,*(undefined4 *)(piRam20124344[1] + iVar10 + 0x10));
      func_0x0c4c8bf8(uVar6,3);
      func_0x0c4c9188(uVar6,5,0,0xffffffec);
      piVar9 = piRam20124344;
      *(undefined4 *)(piRam20124344[1] + iVar10 + 8) = uVar6;
      uVar6 = func_0x0c4c8d58(*(undefined4 *)(piVar9[1] + iVar10),0);
      func_0x0c4c9188(uVar6,2,0,0x15);
      iVar8 = iVar11 + 1;
      *(undefined4 *)(piRam20124344[1] + iVar10 + 4) = uVar6;
      FUN_0c5e1520(iVar11);
      piVar9 = piRam20124344;
      iVar11 = iVar8;
    } while (iVar8 < *piRam20124344);
  }
  if (iRam20124300 != 0) {
    puStack_f0 = &uStack_d0;
    uStack_b4 = 4;
    uStack_a8 = 5;
    uStack_a4 = 1;
    uStack_8c = 9;
    uStack_88 = 6;
    uStack_84 = 10;
    uStack_80 = 9;
    uStack_f4 = 7;
    uStack_b0 = 1;
    uStack_ac = 6;
    uStack_a0 = 6;
    uStack_9c = 6;
    uStack_98 = 1;
    uStack_94 = 6;
    uStack_90 = 8;
    uStack_d0 = 6;
    uStack_cc = 2;
    uStack_c8 = 1;
    uStack_c4 = 6;
    uStack_c0 = 3;
    uStack_bc = 1;
    uStack_b8 = 6;
    (**(code **)(iRam20124300 + 0x1c))(uRam20124304,&uStack_f4,&UNK_0c6a1f11,0);
    uStack_54 = 5;
    uStack_30 = 10;
    uStack_ec = 7;
    uStack_6c = 3;
    uStack_60 = 4;
    uStack_50 = 1;
    uStack_4c = 6;
    uStack_38 = 9;
    uStack_2c = 9;
    uStack_48 = 6;
    uStack_44 = 1;
    uStack_40 = 6;
    uStack_3c = 8;
    puStack_e8 = &uStack_7c;
    uStack_58 = 6;
    uStack_34 = 6;
    uStack_7c = 6;
    uStack_78 = 2;
    uStack_74 = 1;
    uStack_70 = 6;
    uStack_64 = 6;
    uStack_68 = 1;
    uStack_5c = 1;
    (**(code **)(iRam20124300 + 0x24))(uRam20124304,&uStack_ec,&UNK_0c6a1f4d,0);
    uStack_dc = 0xe;
    uStack_d8 = 2;
    puStack_e0 = &uStack_dc;
    uStack_e4 = 1;
    uStack_d4 = 8;
    (**(code **)(iRam20124300 + 0x2c))(uRam20124304,&uStack_e4,&UNK_0c6a1a6d,0);
  }
  if (iRam20124340 == 0) {
    uRam2012433c = 0;
    iRam20124340 = report_screen_on_count_power_event(0x88);
    if (iRam20124340 == 0) {
      FUN_0c130d20(3,0x2cbf87d0,0x2cbf71b0,0x2cd42d28);
      return;
    }
    uVar6 = FUN_0c3ff34c();
    FUN_0c223994(uVar6,iRam20124340);
  }
  uRam20124360 = 0xffffffff;
  uRam2012435c = 0xffffffff;
  uRam20124358 = 0xffffffff;
  uRam20124354 = 0xffffffff;
  uRam20124350 = 0xffffffff;
  uRam2012434c = 0xffffffff;
  uRam20124348 = 0xffffffff;
  return;
}


