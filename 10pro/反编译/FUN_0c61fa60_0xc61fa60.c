// FUN_0c61fa60 @ 0xc61fa60  (thumb)

uint FUN_0c61fa60(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r6;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_34;
  int *piStack_30;
  byte *pbStack_2c;
  char cStack_28;
  char cStack_27;
  char cStack_26;
  int iStack_1c;
  short sStack_18;
  
  bVar1 = *param_3;
  if ((bVar1 == 0x40) || (bVar1 == 0x3d)) {
    param_3 = param_3 + 1;
  }
  else if (bVar1 == 0x1b) {
    param_3 = (byte *)0x2cc055b4;
  }
  piVar6 = (int *)0x3;
  iStack_34 = param_1;
  piStack_30 = param_2;
  pbStack_2c = param_3;
  iVar3 = FUN_0c623ab4(param_2,&cStack_28);
  if (iVar3 != 0) goto LAB_0c61fc70;
  if (cStack_28 == 'L') goto LAB_0c61faaa;
  do {
    FUN_0c61f110(&iStack_34,0x2cc055c4);
LAB_0c61faaa:
  } while ((cStack_27 != 'u') || (cStack_26 != 'a'));
  param_3 = (byte *)*piStack_30;
  *piStack_30 = (int)(param_3 + -1);
  piVar6 = piStack_30;
  if (param_3 == (byte *)0x0) {
    iVar3 = FUN_0c623a6c(piStack_30);
    if (iVar3 == -1) goto LAB_0c61fc70;
    bVar1 = (byte)iVar3;
  }
  else {
    param_3 = (byte *)piStack_30[1];
    piStack_30[1] = (int)(param_3 + 1);
    bVar1 = *param_3;
  }
  if (bVar1 == 0x54) {
    param_3 = (byte *)*piStack_30;
    *piStack_30 = (int)(param_3 + -1);
    if (param_3 == (byte *)0x0) {
      iVar3 = FUN_0c623a6c(piStack_30);
      piVar6 = (int *)(iVar3 + 1);
      if (piVar6 == (int *)0x0) goto LAB_0c61fc70;
      bVar1 = (byte)iVar3;
    }
    else {
      param_3 = (byte *)piStack_30[1];
      piStack_30[1] = (int)(param_3 + 1);
      bVar1 = *param_3;
      piVar6 = piStack_30;
    }
    if (bVar1 != 0) {
LAB_0c61fc7a:
      FUN_0c61f110(&iStack_34,0x2cc05628);
      goto LAB_0c61fc84;
    }
    piVar6 = (int *)0x6;
    iVar3 = FUN_0c623ab4(piStack_30,&iStack_1c);
    if (iVar3 != 0) goto LAB_0c61fc70;
    if (iStack_1c == 0xa0d9319) goto LAB_0c61fb1a;
    do {
      FUN_0c61f110(&iStack_34,0x2cc055ec);
LAB_0c61fb1a:
    } while (sStack_18 != 0xa1a);
    iVar3 = *piStack_30;
    *piStack_30 = iVar3 + -1;
    piVar6 = piStack_30;
    if (iVar3 == 0) {
      iVar3 = FUN_0c623a6c(piStack_30);
      param_3 = (byte *)(iVar3 + 1);
      if (param_3 == (byte *)0x0) goto LAB_0c61fc70;
      bVar1 = (byte)iVar3;
    }
    else {
      param_3 = (byte *)piStack_30[1];
      piStack_30[1] = (int)(param_3 + 1);
      bVar1 = *param_3;
    }
    if (bVar1 != 4) goto LAB_0c61fc8e;
    param_3 = (byte *)*piStack_30;
    *piStack_30 = (int)(param_3 + -1);
    piVar6 = piStack_30;
    if (param_3 == (byte *)0x0) {
      iVar3 = FUN_0c623a6c(piStack_30);
      if (iVar3 == -1) goto LAB_0c61fc70;
      bVar1 = (byte)iVar3;
    }
    else {
      param_3 = (byte *)piStack_30[1];
      piStack_30[1] = (int)(param_3 + 1);
      bVar1 = *param_3;
    }
    if (bVar1 != 8) goto LAB_0c61fc98;
    param_3 = (byte *)*piStack_30;
    *piStack_30 = (int)(param_3 + -1);
    piVar6 = piStack_30;
    if (param_3 == (byte *)0x0) {
      iVar3 = FUN_0c623a6c(piStack_30);
      if (iVar3 == -1) goto LAB_0c61fc70;
      bVar1 = (byte)iVar3;
    }
    else {
      param_3 = (byte *)piStack_30[1];
      piStack_30[1] = (int)(param_3 + 1);
      bVar1 = *param_3;
    }
    piVar11 = (int *)(uint)bVar1;
    if (piVar11 != (int *)0x8) goto LAB_0c61fca2;
    piVar6 = piVar11;
    iVar3 = FUN_0c623ab4(piStack_30,&iStack_40);
    if (iVar3 != 0) goto LAB_0c61fc70;
    param_3 = (byte *)(iStack_40 - 0x5678U | (uint)piStack_3c);
    piVar6 = piStack_3c;
    if (param_3 != (byte *)0x0) goto LAB_0c61fcb6;
    iVar3 = FUN_0c623ab4(piStack_30,&uStack_48);
    piVar6 = piVar11;
    if (iVar3 != 0) {
LAB_0c61fc70:
      FUN_0c61f110(&iStack_34,0x2cc05570);
      goto LAB_0c61fc7a;
    }
    piVar6 = (int *)0x0;
    param_3 = (byte *)0x40772800;
    iVar3 = FUN_0c67e37c(uStack_48,uStack_44);
    if (iVar3 != 0) {
      param_3 = (byte *)*piStack_30;
      *piStack_30 = (int)(param_3 + -1);
      if (param_3 != (byte *)0x0) {
        puVar8 = (undefined1 *)piStack_30[1];
        piStack_30[1] = (int)(puVar8 + 1);
        uVar2 = *puVar8;
LAB_0c61fbce:
        uVar4 = FUN_0c6144ac(param_1,uVar2);
        puVar9 = *(uint **)(param_1 + 0xc);
        *(undefined1 *)(puVar9 + 2) = 0x46;
        *puVar9 = uVar4;
        FUN_0c6126a4(param_1);
        iVar3 = FUN_0c6147f4(param_1);
        *(int *)(uVar4 + 0xc) = iVar3;
        if (((int)((uint)*(byte *)(uVar4 + 5) << 0x1a) < 0) && ((*(byte *)(iVar3 + 5) & 0x18) != 0))
        {
          FUN_0c616200(param_1,uVar4,iVar3);
          iVar3 = *(int *)(uVar4 + 0xc);
        }
        FUN_0c61f220(&iStack_34,iVar3,0);
        return uVar4;
      }
      iVar3 = FUN_0c623a6c(piStack_30);
      piVar6 = (int *)(iVar3 + 1);
      if (piVar6 != (int *)0x0) {
        uVar2 = (undefined1)iVar3;
        goto LAB_0c61fbce;
      }
      goto LAB_0c61fc70;
    }
  }
  else {
LAB_0c61fc84:
    FUN_0c61f110(&iStack_34,0x2cc055d8);
LAB_0c61fc8e:
    FUN_0c61f130(&iStack_34,0x2cc055fc);
LAB_0c61fc98:
    FUN_0c61f130(&iStack_34,0x2cc05608);
LAB_0c61fca2:
    FUN_0c61f130(&iStack_34,0x2cc05614);
  }
  FUN_0c61f110(&iStack_34,0x2cc05638);
LAB_0c61fcb6:
  uVar19 = FUN_0c61f110(&iStack_34,0x2cc05620);
  puVar5 = (uint *)((ulonglong)uVar19 >> 0x20);
  uVar4 = (uint)&uStack_48 ^ unaff_r6;
  uVar2 = (undefined1)param_1;
  *(undefined1 *)(unaff_r6 * 2) = uVar2;
  *(undefined1 *)((int)uVar19 + uVar4) = uVar2;
  uVar12 = (uint)puVar5 >> 8;
  *(undefined1 *)(uVar12 + uVar4) = uVar2;
  *(char *)(unaff_r6 + uVar12) = (char)uVar19;
  bVar1 = *(byte *)(uVar12 + (int)uVar19);
  param_3[uVar4] = bVar1;
  *(undefined1 *)(uVar4 * 2) = uVar2;
  iVar3 = (int)*(char *)((int)puVar5 + (int)(char)bVar1);
  iVar10 = (int)*(char *)((int)piVar6 + iVar3);
  puVar9 = (uint *)(int)*(char *)(iVar10 + *(char *)(uVar4 + iVar3));
  uVar4 = *puVar5;
  uVar13 = puVar5[1];
  uVar19 = *(undefined8 *)puVar5;
  if ((char)puVar9[2] == '\x03') {
    uVar15 = *puVar9;
    uVar14 = puVar9[1];
    if ((char)puVar5[2] == '\x03') {
      return (uint)((int)((uVar13 - uVar14) - (uint)(uVar4 < uVar15)) < 0 ==
                   (SBORROW4(uVar13,uVar14) != SBORROW4(uVar13 - uVar14,(uint)(uVar4 < uVar15))));
    }
    uVar7 = uVar14 + 0x200000;
    if (uVar7 < 0x400000 || 0x400000 - uVar7 < (uint)(uVar15 == 0)) {
      uVar19 = FUN_0c67de50(uVar15,uVar14,uVar7,(0x400000 - uVar7) - (uint)(uVar15 != 0),param_3,
                            iVar10,uVar12);
      uVar4 = FUN_0c67e3a4((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar4,uVar13);
      if (uVar4 != 0) {
        uVar4 = 1;
      }
    }
    else {
      uVar19 = FUN_0c685308(uVar4);
      uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
      uVar17 = (undefined4)uVar19;
      iVar3 = FUN_0c67e3b8(uVar17,uVar16,0,0xc3e00000);
      if ((iVar3 == 0) || (iVar3 = FUN_0c67e390(uVar17,uVar16,0,0x43e00000), iVar3 == 0)) {
        uVar4 = FUN_0c67e3cc(uVar4,uVar13,0,0);
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        return uVar4;
      }
      uVar19 = _fusion_center_update_device(uVar17,uVar16);
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      bVar18 = (uint)uVar19 < uVar15;
      uVar4 = (uint)((int)((iVar3 - uVar14) - (uint)bVar18) < 0 ==
                    (SBORROW4(iVar3,uVar14) != SBORROW4(iVar3 - uVar14,(uint)bVar18)));
    }
  }
  else {
    uVar14 = *puVar9;
    uVar15 = puVar9[1];
    if ((char)puVar5[2] != '\x13') {
      uVar7 = uVar13 + 0x200000;
      if (0x3fffff < uVar7 && (uint)(uVar4 == 0) <= 0x400000 - uVar7) {
        uVar19 = FUN_0c685308(uVar14);
        uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
        iVar3 = FUN_0c67e37c(uVar14,uVar15,(int)uVar19,uVar16);
        if (iVar3 == 0) {
          uVar19 = fusion_center_subscribe_all((int)uVar19,uVar16,0,0x3ff00000);
        }
        uVar17 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar16 = (undefined4)uVar19;
        iVar3 = FUN_0c67e3b8(uVar16,uVar17,0,0xc3e00000);
        if ((iVar3 != 0) && (iVar3 = FUN_0c67e390(uVar16,uVar17,0,0x43e00000), iVar3 != 0)) {
          uVar19 = _fusion_center_update_device(uVar16,uVar17);
          iVar3 = (int)((ulonglong)uVar19 >> 0x20);
          bVar18 = uVar4 < (uint)uVar19;
          return (uint)((int)((uVar13 - iVar3) - (uint)bVar18) < 0 ==
                       (SBORROW4(uVar13,iVar3) != SBORROW4(uVar13 - iVar3,(uint)bVar18)));
        }
        uVar4 = FUN_0c67e390(uVar14,uVar15,0,0);
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        return uVar4;
      }
      uVar19 = FUN_0c67de50(uVar4,uVar13,uVar7,(0x400000 - uVar7) - (uint)(uVar4 != 0),param_3,
                            iVar10,uVar12);
    }
    uVar4 = FUN_0c67e3a4(uVar14,uVar15,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    if (uVar4 != 0) {
      uVar4 = 1;
    }
  }
  return uVar4;
}


