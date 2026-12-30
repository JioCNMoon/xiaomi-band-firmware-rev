// FUN_0c62102a @ 0xc62102a  (thumb)

void FUN_0c62102a(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *unaff_r4;
  int *piVar9;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  char in_ZR;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  piVar9 = unaff_r9 + 8;
  if (in_ZR != '\0') goto LAB_0c6229d0;
  do {
    uVar12 = CONCAT44(piVar9,unaff_r4);
    if ((char)unaff_r9[6] == '\x13') {
      *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r9 + 4);
    }
    else if (*(byte *)(unaff_r4 + 2) == 3) {
      uVar11 = FUN_0c67de50(*unaff_r4,unaff_r4[1]);
      *(undefined8 *)(unaff_r7 + 8) = uVar11;
    }
    else {
      if ((*(byte *)(unaff_r4 + 2) & 0xf) != 4) goto LAB_0c62276c;
      iVar2 = FUN_0c618ea8(*unaff_r4 + 0x10,unaff_r7 + 0x38);
      iVar8 = *unaff_r4;
      if (*(char *)(iVar8 + 4) == '\x04') {
        uVar7 = (uint)*(byte *)(iVar8 + 7);
      }
      else {
        uVar7 = *(uint *)(iVar8 + 0xc);
      }
      if (iVar2 != uVar7 + 1) goto LAB_0c62276c;
      if (*(char *)(unaff_r7 + 0x40) == '\x03') {
        uVar11 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
        *(undefined8 *)(unaff_r7 + 8) = uVar11;
      }
      else {
        *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x38);
      }
    }
    if ((char)unaff_r9[10] == '\x13') {
      uVar12 = *(undefined8 *)(unaff_r9 + 8);
LAB_0c621052:
      uVar7 = (uint)*(byte *)(unaff_r9 + 2);
      if (uVar7 != 0x13) goto LAB_0c6229b2;
      *(undefined8 *)(unaff_r7 + 0x10) = *(undefined8 *)unaff_r9;
LAB_0c621064:
      iVar8 = (int)((ulonglong)uVar12 >> 0x20);
      iVar2 = FUN_0c67e37c((int)uVar12,iVar8,0,0);
      if (iVar2 != 0) goto LAB_0c623a46;
      iVar2 = FUN_0c67e3cc((int)uVar12,iVar8,0,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0c67e390(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                             *(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
        if (iVar2 != 0) {
          iVar2 = 1;
        }
      }
      else {
        iVar2 = FUN_0c67e3cc(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
        if (iVar2 != 0) {
          iVar2 = 1;
        }
      }
      if (iVar2 != 0) goto LAB_0c622984;
      *(undefined8 *)(unaff_r9 + 4) = *(undefined8 *)(unaff_r7 + 8);
      uVar11 = *(undefined8 *)(unaff_r7 + 0x10);
      *(undefined1 *)(unaff_r9 + 6) = 0x13;
      *(undefined1 *)(unaff_r9 + 10) = 0x13;
      *(undefined1 *)(unaff_r9 + 2) = 0x13;
      *(undefined1 *)(unaff_r9 + 0xe) = 0x13;
      *(undefined8 *)unaff_r9 = uVar11;
      *(undefined8 *)(unaff_r9 + 0xc) = uVar11;
      *(undefined8 *)(unaff_r9 + 8) = uVar12;
      iVar8 = *(int *)(unaff_r7 + 0x28);
      goto LAB_0c620ec4;
    }
    if (*(byte *)(piVar9 + 2) == 3) {
      uVar12 = FUN_0c67de50(*piVar9,piVar9[1]);
      goto LAB_0c621052;
    }
    uVar7 = *(byte *)(piVar9 + 2) & 0xf;
    if (uVar7 == 4) {
      uVar3 = FUN_0c618ea8(*piVar9 + 0x10,unaff_r7 + 0x38);
      iVar2 = *piVar9;
      if (*(char *)(iVar2 + 4) == '\x04') {
        uVar7 = (uint)*(byte *)(iVar2 + 7);
      }
      else {
        uVar7 = *(uint *)(iVar2 + 0xc);
      }
      uVar7 = uVar7 + 1;
      if (uVar3 == uVar7) {
        if (*(char *)(unaff_r7 + 0x40) == '\x03') {
          uVar12 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
        }
        else {
          uVar12 = *(undefined8 *)(unaff_r7 + 0x38);
        }
        goto LAB_0c621052;
      }
    }
    unaff_r11 = *(uint **)(unaff_r7 + 0x24);
    FUN_0c6120b0(unaff_r11,piVar9,0x2cb5ed14);
LAB_0c6229b2:
    piVar9 = (int *)((ulonglong)uVar12 >> 0x20);
    unaff_r4 = (int *)uVar12;
    if (uVar7 == 3) {
      uVar11 = FUN_0c67de50(*unaff_r9,unaff_r9[1]);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar11;
      goto LAB_0c621064;
    }
    if ((uVar7 & 0xf) == 4) {
      iVar2 = FUN_0c618ea8(*unaff_r9 + 0x10,unaff_r7 + 0x38);
      iVar8 = *unaff_r9;
      if (*(char *)(iVar8 + 4) == '\x04') {
        uVar7 = (uint)*(byte *)(iVar8 + 7);
      }
      else {
        uVar7 = *(uint *)(iVar8 + 0xc);
      }
      if (iVar2 == uVar7 + 1) {
        if (*(char *)(unaff_r7 + 0x40) == '\x03') {
          uVar11 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
          *(undefined8 *)(unaff_r7 + 0x10) = uVar11;
        }
        else {
          *(undefined8 *)(unaff_r7 + 0x10) = *(undefined8 *)(unaff_r7 + 0x38);
        }
        goto LAB_0c621064;
      }
    }
    unaff_r11 = *(uint **)(unaff_r7 + 0x24);
    FUN_0c6120b0(unaff_r11);
LAB_0c6229d0:
  } while ((char)unaff_r9[10] != '\x03');
  iVar4 = unaff_r9[8];
  iVar8 = unaff_r9[9];
  *(int *)(unaff_r7 + 0x10) = *unaff_r9;
  iVar2 = unaff_r9[1];
  *(int *)(unaff_r7 + 0x18) = iVar4;
  *(int *)(unaff_r7 + 8) = iVar2;
  if (iVar4 == 0 && iVar8 == 0) {
LAB_0c623a46:
    unaff_r11 = *(uint **)(unaff_r7 + 0x24);
    FUN_0c611ff0(unaff_r11,0x2cc05704);
LAB_0c623a52:
    uVar12 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
LAB_0c622a2a:
    iVar2 = FUN_0c67e3cc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0);
    if (iVar2 == 0) {
      if (iVar8 < (int)(uint)(*(int *)(unaff_r7 + 0x18) == 0)) {
        iVar4 = -0x80000000;
        uVar7 = 0;
        goto LAB_0c6238e4;
      }
    }
    else if (-1 < iVar8) {
      uVar7 = 0xffffffff;
      iVar4 = 0x7fffffff;
LAB_0c622a46:
      uVar12 = FUN_0c67e7f8(uVar7 - *(uint *)(unaff_r7 + 0x10),
                            (iVar4 - *(int *)(unaff_r7 + 8)) -
                            (uint)(uVar7 < *(uint *)(unaff_r7 + 0x10)),
                            *(undefined4 *)(unaff_r7 + 0x18),iVar8);
      goto LAB_0c622a58;
    }
  }
  else {
    unaff_r9[0xc] = *(int *)(unaff_r7 + 0x10);
    iVar2 = *(int *)(unaff_r7 + 8);
    *(undefined1 *)(unaff_r9 + 0xe) = 3;
    unaff_r9[0xd] = iVar2;
    if (iVar8 < 0) {
      iVar2 = FUN_0c620150(unaff_r4,unaff_r7 + 0x30,2);
      if (iVar2 == 0) goto LAB_0c622a1e;
      uVar7 = *(uint *)(unaff_r7 + 0x30);
      iVar4 = *(int *)(unaff_r7 + 0x34);
      bVar10 = *(uint *)(unaff_r7 + 0x10) < uVar7;
      iVar6 = *(int *)(unaff_r7 + 8);
      if ((int)((iVar6 - iVar4) - (uint)bVar10) < 0 !=
          (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar10))) goto LAB_0c622984;
LAB_0c6238e4:
      uVar12 = FUN_0c67e7f8(*(uint *)(unaff_r7 + 0x10) - uVar7,
                            (*(int *)(unaff_r7 + 8) - iVar4) -
                            (uint)(*(uint *)(unaff_r7 + 0x10) < uVar7),-*(int *)(unaff_r7 + 0x18),
                            -iVar8 - (uint)(*(int *)(unaff_r7 + 0x18) != 0));
LAB_0c622a58:
      iVar2 = (int)uVar12;
      *(undefined8 *)(unaff_r9 + 4) = uVar12;
      *(undefined1 *)(unaff_r9 + 6) = 3;
      iVar8 = *(int *)(unaff_r7 + 0x28);
      goto LAB_0c620ec4;
    }
    iVar2 = FUN_0c620150(unaff_r4,unaff_r7 + 0x30,1);
    if (iVar2 == 0) {
LAB_0c622a1e:
      bVar1 = *(byte *)(unaff_r4 + 2);
      if (bVar1 == 0x13) {
        uVar12 = *(undefined8 *)unaff_r4;
      }
      else if (bVar1 == 3) {
        uVar12 = FUN_0c67de50(*unaff_r4,unaff_r4[1]);
      }
      else {
        if ((bVar1 & 0xf) != 4) {
LAB_0c62276c:
          iVar2 = *(int *)(unaff_r7 + 0x24);
          uVar5 = 0x2cc05718;
          FUN_0c6120b0(iVar2,unaff_r4);
          *(undefined4 *)(iVar2 + 0xc) = uVar5;
          return;
        }
        iVar2 = FUN_0c618ea8(*unaff_r4 + 0x10,unaff_r7 + 0x38);
        iVar4 = *unaff_r4;
        if (*(char *)(iVar4 + 4) == '\x04') {
          uVar7 = (uint)*(byte *)(iVar4 + 7);
        }
        else {
          uVar7 = *(uint *)(iVar4 + 0xc);
        }
        if (iVar2 != uVar7 + 1) goto LAB_0c62276c;
        if (*(char *)(unaff_r7 + 0x40) == '\x03') goto LAB_0c623a52;
        uVar12 = *(undefined8 *)(unaff_r7 + 0x38);
      }
      goto LAB_0c622a2a;
    }
    uVar7 = *(uint *)(unaff_r7 + 0x30);
    iVar4 = *(int *)(unaff_r7 + 0x34);
    bVar10 = uVar7 < *(uint *)(unaff_r7 + 0x10);
    iVar6 = *(int *)(unaff_r7 + 8);
    if ((int)((iVar4 - iVar6) - (uint)bVar10) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar10))) goto LAB_0c622a46;
  }
LAB_0c622984:
  iVar8 = *(int *)(unaff_r7 + 0x28);
  unaff_r11 = unaff_r11 + (unaff_r6 >> 0xf) + 1;
LAB_0c620ec4:
  if (iVar8 != 0) {
    iVar2 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11);
    iVar8 = *unaff_r8;
    *(int *)(unaff_r7 + 0x28) = iVar2;
    unaff_r10 = iVar8 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (iVar2,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


