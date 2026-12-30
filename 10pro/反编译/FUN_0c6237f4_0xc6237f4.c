// FUN_0c6237f4 @ 0xc6237f4  (thumb)

void FUN_0c6237f4(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 unaff_r4;
  int *piVar9;
  int iVar10;
  undefined4 unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar13 = CONCAT44(unaff_r5,unaff_r4);
code_r0x0c6237f4:
  uVar2 = FUN_0c618ea8(param_1 + 0x10,param_2);
  iVar6 = *(int *)((ulonglong)uVar13 >> 0x20);
  if (*(char *)(iVar6 + 4) == '\x04') {
    uVar7 = (uint)*(byte *)(iVar6 + 7);
  }
  else {
    uVar7 = *(uint *)(iVar6 + 0xc);
  }
  uVar7 = uVar7 + 1;
  if (uVar2 != uVar7) goto LAB_0c6229a4;
  if (*(char *)(unaff_r7 + 0x40) == '\x03') {
    uVar13 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
  }
  else {
    uVar13 = *(undefined8 *)(unaff_r7 + 0x38);
  }
LAB_0c621052:
  uVar7 = (uint)*(byte *)(unaff_r9 + 2);
  if (uVar7 != 0x13) {
LAB_0c6229b2:
    piVar9 = (int *)((ulonglong)uVar13 >> 0x20);
    piVar8 = (int *)uVar13;
    if (uVar7 == 3) {
      uVar12 = FUN_0c67de50(*unaff_r9,unaff_r9[1]);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar12;
      goto LAB_0c621064;
    }
    if ((uVar7 & 0xf) == 4) {
      iVar6 = FUN_0c618ea8(*unaff_r9 + 0x10,unaff_r7 + 0x38);
      iVar5 = *unaff_r9;
      if (*(char *)(iVar5 + 4) == '\x04') {
        uVar2 = (uint)*(byte *)(iVar5 + 7);
      }
      else {
        uVar2 = *(uint *)(iVar5 + 0xc);
      }
      if (iVar6 == uVar2 + 1) {
        if (*(char *)(unaff_r7 + 0x40) == '\x03') {
          uVar12 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
          *(undefined8 *)(unaff_r7 + 0x10) = uVar12;
        }
        else {
          *(undefined8 *)(unaff_r7 + 0x10) = *(undefined8 *)(unaff_r7 + 0x38);
        }
        goto LAB_0c621064;
      }
    }
    unaff_r11 = *(uint **)(unaff_r7 + 0x24);
    FUN_0c6120b0(unaff_r11);
    if ((char)unaff_r9[10] == '\x03') {
      iVar5 = unaff_r9[8];
      iVar10 = unaff_r9[9];
      *(int *)(unaff_r7 + 0x10) = *unaff_r9;
      iVar6 = unaff_r9[1];
      *(int *)(unaff_r7 + 0x18) = iVar5;
      *(int *)(unaff_r7 + 8) = iVar6;
      if (iVar5 == 0 && iVar10 == 0) goto LAB_0c623a46;
      unaff_r9[0xc] = *(int *)(unaff_r7 + 0x10);
      iVar6 = *(int *)(unaff_r7 + 8);
      *(undefined1 *)(unaff_r9 + 0xe) = 3;
      unaff_r9[0xd] = iVar6;
      if (iVar10 < 0) {
        iVar6 = FUN_0c620150(piVar8,unaff_r7 + 0x30,2);
        if (iVar6 != 0) {
          uVar2 = *(uint *)(unaff_r7 + 0x30);
          iVar5 = *(int *)(unaff_r7 + 0x34);
          bVar11 = *(uint *)(unaff_r7 + 0x10) < uVar2;
          iVar4 = *(int *)(unaff_r7 + 8);
          if ((int)((iVar4 - iVar5) - (uint)bVar11) < 0 ==
              (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)bVar11))) goto LAB_0c6238e4;
          goto LAB_0c622984;
        }
      }
      else {
        iVar6 = FUN_0c620150(piVar8,unaff_r7 + 0x30,1);
        if (iVar6 != 0) {
          uVar2 = *(uint *)(unaff_r7 + 0x30);
          iVar5 = *(int *)(unaff_r7 + 0x34);
          bVar11 = uVar2 < *(uint *)(unaff_r7 + 0x10);
          iVar4 = *(int *)(unaff_r7 + 8);
          if ((int)((iVar5 - iVar4) - (uint)bVar11) < 0 !=
              (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar11))) goto LAB_0c622984;
          goto LAB_0c622a46;
        }
      }
      bVar1 = *(byte *)(piVar8 + 2);
      if (bVar1 == 0x13) {
        uVar13 = *(undefined8 *)piVar8;
        goto LAB_0c622a2a;
      }
      if (bVar1 == 3) {
        uVar13 = FUN_0c67de50(*piVar8,piVar8[1]);
        goto LAB_0c622a2a;
      }
      if ((bVar1 & 0xf) == 4) {
        iVar6 = FUN_0c618ea8(*piVar8 + 0x10,unaff_r7 + 0x38);
        iVar5 = *piVar8;
        if (*(char *)(iVar5 + 4) == '\x04') {
          uVar2 = (uint)*(byte *)(iVar5 + 7);
        }
        else {
          uVar2 = *(uint *)(iVar5 + 0xc);
        }
        if (iVar6 != uVar2 + 1) goto LAB_0c62276c;
        if (*(char *)(unaff_r7 + 0x40) == '\x03') goto LAB_0c623a52;
        uVar13 = *(undefined8 *)(unaff_r7 + 0x38);
        goto LAB_0c622a2a;
      }
LAB_0c62276c:
      iVar6 = *(int *)(unaff_r7 + 0x24);
      uVar3 = 0x2cc05718;
      FUN_0c6120b0(iVar6,piVar8);
      *(undefined4 *)(iVar6 + 0xc) = uVar3;
      return;
    }
    if ((char)unaff_r9[6] == '\x13') {
      *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r9 + 4);
    }
    else if (*(byte *)(piVar8 + 2) == 3) {
      uVar12 = FUN_0c67de50(*piVar8,piVar8[1]);
      *(undefined8 *)(unaff_r7 + 8) = uVar12;
    }
    else {
      if ((*(byte *)(piVar8 + 2) & 0xf) != 4) goto LAB_0c62276c;
      iVar6 = FUN_0c618ea8(*piVar8 + 0x10,unaff_r7 + 0x38);
      iVar5 = *piVar8;
      if (*(char *)(iVar5 + 4) == '\x04') {
        uVar2 = (uint)*(byte *)(iVar5 + 7);
      }
      else {
        uVar2 = *(uint *)(iVar5 + 0xc);
      }
      if (iVar6 != uVar2 + 1) goto LAB_0c62276c;
      if (*(char *)(unaff_r7 + 0x40) == '\x03') {
        uVar12 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
        *(undefined8 *)(unaff_r7 + 8) = uVar12;
      }
      else {
        *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x38);
      }
    }
    if ((char)unaff_r9[10] == '\x13') {
      uVar13 = *(undefined8 *)(unaff_r9 + 8);
      goto LAB_0c621052;
    }
    if (*(byte *)(piVar9 + 2) == 3) goto LAB_0c623796;
    uVar7 = *(byte *)(piVar9 + 2) & 0xf;
    if (uVar7 == 4) {
      param_1 = *piVar9;
      param_2 = unaff_r7 + 0x38;
      goto code_r0x0c6237f4;
    }
LAB_0c6229a4:
    unaff_r11 = *(uint **)(unaff_r7 + 0x24);
    FUN_0c6120b0(unaff_r11,(int)((ulonglong)uVar13 >> 0x20),0x2cb5ed14);
    goto LAB_0c6229b2;
  }
  *(undefined8 *)(unaff_r7 + 0x10) = *(undefined8 *)unaff_r9;
LAB_0c621064:
  iVar10 = (int)((ulonglong)uVar13 >> 0x20);
  iVar6 = FUN_0c67e37c((int)uVar13,iVar10,0,0);
  if (iVar6 == 0) {
    iVar6 = FUN_0c67e3cc((int)uVar13,iVar10,0,0);
    if (iVar6 == 0) {
      iVar6 = FUN_0c67e390(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                           *(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar6 != 0) {
        iVar6 = 1;
      }
    }
    else {
      iVar6 = FUN_0c67e3cc(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
      if (iVar6 != 0) {
        iVar6 = 1;
      }
    }
    if (iVar6 == 0) {
      *(undefined8 *)(unaff_r9 + 4) = *(undefined8 *)(unaff_r7 + 8);
      uVar12 = *(undefined8 *)(unaff_r7 + 0x10);
      *(undefined1 *)(unaff_r9 + 6) = 0x13;
      *(undefined1 *)(unaff_r9 + 10) = 0x13;
      *(undefined1 *)(unaff_r9 + 2) = 0x13;
      *(undefined1 *)(unaff_r9 + 0xe) = 0x13;
      *(undefined8 *)unaff_r9 = uVar12;
      *(undefined8 *)(unaff_r9 + 0xc) = uVar12;
      *(undefined8 *)(unaff_r9 + 8) = uVar13;
      iVar5 = *(int *)(unaff_r7 + 0x28);
      goto LAB_0c620ec4;
    }
  }
  else {
LAB_0c623a46:
    unaff_r11 = *(uint **)(unaff_r7 + 0x24);
    FUN_0c611ff0(unaff_r11,0x2cc05704);
LAB_0c623a52:
    uVar13 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
LAB_0c622a2a:
    iVar6 = FUN_0c67e3cc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0);
    if (iVar6 == 0) {
      if (iVar10 < (int)(uint)(*(int *)(unaff_r7 + 0x18) == 0)) {
        iVar5 = -0x80000000;
        uVar2 = 0;
LAB_0c6238e4:
        uVar13 = FUN_0c67e7f8(*(uint *)(unaff_r7 + 0x10) - uVar2,
                              (*(int *)(unaff_r7 + 8) - iVar5) -
                              (uint)(*(uint *)(unaff_r7 + 0x10) < uVar2),-*(int *)(unaff_r7 + 0x18),
                              -iVar10 - (uint)(*(int *)(unaff_r7 + 0x18) != 0));
        goto LAB_0c622a58;
      }
    }
    else if (-1 < iVar10) {
      uVar2 = 0xffffffff;
      iVar5 = 0x7fffffff;
LAB_0c622a46:
      uVar13 = FUN_0c67e7f8(uVar2 - *(uint *)(unaff_r7 + 0x10),
                            (iVar5 - *(int *)(unaff_r7 + 8)) -
                            (uint)(uVar2 < *(uint *)(unaff_r7 + 0x10)),
                            *(undefined4 *)(unaff_r7 + 0x18),iVar10);
LAB_0c622a58:
      iVar6 = (int)uVar13;
      *(undefined8 *)(unaff_r9 + 4) = uVar13;
      *(undefined1 *)(unaff_r9 + 6) = 3;
      iVar5 = *(int *)(unaff_r7 + 0x28);
      goto LAB_0c620ec4;
    }
  }
LAB_0c622984:
  iVar5 = *(int *)(unaff_r7 + 0x28);
  unaff_r11 = unaff_r11 + (unaff_r6 >> 0xf) + 1;
LAB_0c620ec4:
  if (iVar5 != 0) {
    iVar6 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11);
    iVar5 = *unaff_r8;
    *(int *)(unaff_r7 + 0x28) = iVar6;
    unaff_r10 = iVar5 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (iVar6,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
LAB_0c623796:
  uVar13 = FUN_0c67de50(*piVar9,piVar9[1]);
  goto LAB_0c621052;
}


