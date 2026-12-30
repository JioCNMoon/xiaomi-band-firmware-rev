// FUN_0c560f94 @ 0xc560f94  (thumb)

/* WARNING: Instruction at (ram,0x0c621034) overlaps instruction at (ram,0x0c621032)
    */

void FUN_0c560f94(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  int *piVar9;
  int *unaff_r5;
  uint *unaff_r6;
  uint uVar10;
  uint unaff_r7;
  uint uVar11;
  int *unaff_r8;
  int iVar12;
  uint *puVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  param_1 = param_1 + -0x43;
  uVar11 = unaff_r7 >> 0x18;
code_r0x0c560f98:
  func_0x0c4c7fa0(param_1);
  goto LAB_0c560f6a;
  do {
    switch(*(undefined1 *)((int)unaff_r6 + unaff_r4 * 2 + 0xab)) {
    case 0:
      func_0x0c4c7fa0(param_1,0x2cbd75b4);
    default:
LAB_0c560f6a:
      do {
        unaff_r4 = unaff_r4 + 1;
        if (unaff_r4 == 0x2e) {
          iVar12 = 0x2cbd7644;
          iVar8 = 0x2e;
          puVar13 = unaff_r6;
          goto LAB_0c560f7a;
        }
        param_1 = func_0x0c4c86e0();
      } while (param_1 == 0);
      break;
    case 1:
      goto code_r0x0c560f98;
    case 2:
      func_0x0c4c7fa0();
      break;
    case 3:
      func_0x0c4c7fa0();
      break;
    }
  } while( true );
LAB_0c560f7a:
  do {
    iVar2 = func_0x0c4c86e0();
    if (iVar2 != 0) {
      switch(*(undefined1 *)((int)puVar13 + 0xa9)) {
      case 0:
        func_0x0c4c7fa0(iVar2,0x2cbd75b4);
        break;
      case 1:
        uVar3 = 0x2cbd75d8;
        if (*(char *)((int)puVar13 + 0xaa) != '\0') goto LAB_0c560fb2;
        func_0x0c4c7fa0(iVar2,0x2cbd75fc);
        break;
      case 2:
        func_0x0c4c7fa0(iVar2,0x2cbd7620);
        break;
      case 3:
        uVar3 = 0x2cbd7644;
LAB_0c560fb2:
        func_0x0c4c7fa0(iVar2,uVar3);
      }
    }
    iVar8 = iVar8 + 1;
    puVar13 = (uint *)((int)puVar13 + -2);
  } while (iVar8 != 0x5b);
  uVar5 = unaff_r8[3];
  iVar8 = unaff_r8[1];
  uVar10 = (int)unaff_r6 + uVar5 * 2;
  uVar6 = uVar5;
  if (0 < (int)uVar5) {
    uVar6 = 1;
  }
  bVar1 = *(byte *)(uVar10 + 0xab);
  *(byte *)(unaff_r8 + 2) = bVar1;
  if ((int)uVar5 < 1) {
    uVar6 = (uint)*(byte *)(uVar10 + 0xac);
  }
  *(char *)((int)unaff_r8 + 9) = (char)uVar6;
  if (iVar8 == 0) {
LAB_0c560f2e:
    return;
  }
  piVar9 = (int *)0x5b;
  uVar5 = (uint)bVar1;
  switch((uint)bVar1) {
  case 0:
    break;
  case 2:
    puVar13 = puVar13 + -(uVar10 >> 0xf);
    iVar2 = unaff_r8[5];
    bRam2cbd7658 = bVar1;
    *(int *)(uVar11 + 0x28) = iVar2;
    if (iVar2 == 0) goto code_r0x0c620de6;
    goto code_r0x0c620f3c;
  case 3:
    piVar9 = (int *)0x2cbd7630;
    uVar5 = uVar6;
  case 1:
    unaff_r5 = (int *)0x2cbd7640;
    uVar16 = CONCAT44(0x2cbd7640,piVar9);
    if (uVar5 == 3) goto code_r0x0c6229d0;
    break;
  default:
    goto LAB_0c560f2e;
  }
  do {
    uVar16 = CONCAT44(unaff_r5,piVar9);
    if (cRam2cbd7638 == '\x13') {
      *(undefined8 *)(uVar11 + 8) = uRam2cbd7630;
    }
    else if (*(byte *)(piVar9 + 2) == 3) {
      uVar15 = FUN_0c67de50(*piVar9,piVar9[1]);
      *(undefined8 *)(uVar11 + 8) = uVar15;
    }
    else {
      if ((*(byte *)(piVar9 + 2) & 0xf) != 4) goto code_r0x0c62276c;
      iVar8 = FUN_0c618ea8(*piVar9 + 0x10,uVar11 + 0x38);
      iVar2 = *piVar9;
      if (*(char *)(iVar2 + 4) == '\x04') {
        uVar6 = (uint)*(byte *)(iVar2 + 7);
      }
      else {
        uVar6 = *(uint *)(iVar2 + 0xc);
      }
      if (iVar8 != uVar6 + 1) goto code_r0x0c62276c;
      if (*(char *)(uVar11 + 0x40) == '\x03') {
        uVar15 = FUN_0c67de50(*(undefined4 *)(uVar11 + 0x38),*(undefined4 *)(uVar11 + 0x3c));
        *(undefined8 *)(uVar11 + 8) = uVar15;
      }
      else {
        *(undefined8 *)(uVar11 + 8) = *(undefined8 *)(uVar11 + 0x38);
      }
    }
    uVar15 = CONCAT44(uRam2cbd7640._4_4_,(int)uRam2cbd7640);
    if (bRam2cbd7648 == 0x13) {
code_r0x0c621052:
      uVar6 = (uint)bRam2cbd7628;
      uVar16 = uVar15;
      if (uVar6 != 0x13) goto code_r0x0c6229b2;
      *(undefined8 *)(uVar11 + 0x10) = uRam2cbd7620;
code_r0x0c621064:
      iVar2 = (int)((ulonglong)uVar16 >> 0x20);
      iVar8 = FUN_0c67e37c((int)uVar16,iVar2,0,0);
      if (iVar8 != 0) goto code_r0x0c623a46;
      iVar8 = FUN_0c67e3cc((int)uVar16,iVar2,0,0);
      if (iVar8 == 0) {
        iVar8 = FUN_0c67e390(*(undefined4 *)(uVar11 + 0x10),*(undefined4 *)(uVar11 + 0x14),
                             *(undefined4 *)(uVar11 + 8),*(undefined4 *)(uVar11 + 0xc));
        if (iVar8 != 0) {
          iVar8 = 1;
        }
      }
      else {
        iVar8 = FUN_0c67e3cc(*(undefined4 *)(uVar11 + 0x10),*(undefined4 *)(uVar11 + 0x14));
        if (iVar8 != 0) {
          iVar8 = 1;
        }
      }
      if (iVar8 != 0) goto code_r0x0c622984;
      uRam2cbd7630 = *(undefined8 *)(uVar11 + 8);
      uRam2cbd7620 = *(undefined8 *)(uVar11 + 0x10);
      cRam2cbd7638 = '\x13';
      bRam2cbd7648 = 0x13;
      bRam2cbd7628 = 0x13;
      bRam2cbd7658 = 0x13;
      iVar2 = *(int *)(uVar11 + 0x28);
      uRam2cbd7650 = uRam2cbd7620;
      goto code_r0x0c620ec4;
    }
    if (*(byte *)(unaff_r5 + 2) == 3) {
      uVar15 = FUN_0c67de50(*unaff_r5,unaff_r5[1]);
      goto code_r0x0c621052;
    }
    uVar6 = *(byte *)(unaff_r5 + 2) & 0xf;
    if (uVar6 == 4) {
      uVar5 = FUN_0c618ea8(*unaff_r5 + 0x10,uVar11 + 0x38);
      iVar8 = *unaff_r5;
      if (*(char *)(iVar8 + 4) == '\x04') {
        uVar6 = (uint)*(byte *)(iVar8 + 7);
      }
      else {
        uVar6 = *(uint *)(iVar8 + 0xc);
      }
      uVar6 = uVar6 + 1;
      if (uVar5 == uVar6) {
        if (*(char *)(uVar11 + 0x40) == '\x03') {
          uVar15 = FUN_0c67de50(*(undefined4 *)(uVar11 + 0x38),*(undefined4 *)(uVar11 + 0x3c));
        }
        else {
          uVar15 = *(undefined8 *)(uVar11 + 0x38);
        }
        goto code_r0x0c621052;
      }
    }
    puVar13 = *(uint **)(uVar11 + 0x24);
    FUN_0c6120b0(puVar13,unaff_r5,0x2cb5ed14);
code_r0x0c6229b2:
    if (uVar6 == 3) {
      uVar15 = FUN_0c67de50((int)uRam2cbd7620,uRam2cbd7620._4_4_);
      *(undefined8 *)(uVar11 + 0x10) = uVar15;
      goto code_r0x0c621064;
    }
    if ((uVar6 & 0xf) == 4) {
      iVar8 = FUN_0c618ea8((int)uRam2cbd7620 + 0x10,uVar11 + 0x38);
      if (*(char *)((int)uRam2cbd7620 + 4) == '\x04') {
        uVar6 = (uint)*(byte *)((int)uRam2cbd7620 + 7);
      }
      else {
        uVar6 = *(uint *)((int)uRam2cbd7620 + 0xc);
      }
      if (iVar8 == uVar6 + 1) {
        if (*(char *)(uVar11 + 0x40) == '\x03') {
          uVar15 = FUN_0c67de50(*(undefined4 *)(uVar11 + 0x38),*(undefined4 *)(uVar11 + 0x3c));
          *(undefined8 *)(uVar11 + 0x10) = uVar15;
        }
        else {
          *(undefined8 *)(uVar11 + 0x10) = *(undefined8 *)(uVar11 + 0x38);
        }
        goto code_r0x0c621064;
      }
    }
    puVar13 = *(uint **)(uVar11 + 0x24);
    FUN_0c6120b0(puVar13,0x2cbd7620,0x2cc05720);
code_r0x0c6229d0:
    bVar1 = bRam2cbd7648;
    iVar2 = uRam2cbd7640._4_4_;
    iVar8 = (int)uRam2cbd7640;
    unaff_r5 = (int *)((ulonglong)uVar16 >> 0x20);
    piVar9 = (int *)uVar16;
  } while (bRam2cbd7648 != 3);
  *(int *)(uVar11 + 0x10) = (int)uRam2cbd7620;
  uVar3 = uRam2cbd7620._4_4_;
  *(int *)(uVar11 + 0x18) = iVar8;
  *(undefined4 *)(uVar11 + 8) = uVar3;
  if (iVar8 == 0 && iVar2 == 0) {
code_r0x0c623a46:
    puVar13 = *(uint **)(uVar11 + 0x24);
    FUN_0c611ff0(puVar13,0x2cc05704);
code_r0x0c623a52:
    uVar16 = FUN_0c67de50(*(undefined4 *)(uVar11 + 0x38),*(undefined4 *)(uVar11 + 0x3c));
code_r0x0c622a2a:
    iVar8 = FUN_0c67e3cc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
    if (iVar8 == 0) {
      if (iVar2 < (int)(uint)(*(int *)(uVar11 + 0x18) == 0)) {
        iVar4 = -0x80000000;
        uVar6 = 0;
        goto code_r0x0c6238e4;
      }
    }
    else if (-1 < iVar2) {
      uVar6 = 0xffffffff;
      iVar4 = 0x7fffffff;
      goto code_r0x0c622a46;
    }
code_r0x0c622984:
    uVar16 = CONCAT44(uRam2cbd7640._4_4_,(int)uRam2cbd7640);
    iVar2 = *(int *)(uVar11 + 0x28);
    puVar13 = puVar13 + (uVar10 >> 0xf) + 1;
  }
  else {
    bRam2cbd7658 = bVar1;
    uRam2cbd7650 = CONCAT44(*(undefined4 *)(uVar11 + 8),*(undefined4 *)(uVar11 + 0x10));
    if (iVar2 < 0) {
      iVar8 = FUN_0c620150(piVar9,uVar11 + 0x30,2);
      if (iVar8 == 0) {
code_r0x0c622a1e:
        bVar1 = *(byte *)(piVar9 + 2);
        if (bVar1 == 0x13) {
          uVar16 = *(undefined8 *)piVar9;
        }
        else if (bVar1 == 3) {
          uVar16 = FUN_0c67de50(*piVar9,piVar9[1]);
        }
        else {
          if ((bVar1 & 0xf) != 4) {
code_r0x0c62276c:
            iVar8 = *(int *)(uVar11 + 0x24);
            uVar3 = 0x2cc05718;
            FUN_0c6120b0(iVar8,piVar9);
            *(undefined4 *)(iVar8 + 0xc) = uVar3;
            return;
          }
          iVar8 = FUN_0c618ea8(*piVar9 + 0x10,uVar11 + 0x38);
          iVar4 = *piVar9;
          if (*(char *)(iVar4 + 4) == '\x04') {
            uVar6 = (uint)*(byte *)(iVar4 + 7);
          }
          else {
            uVar6 = *(uint *)(iVar4 + 0xc);
          }
          if (iVar8 != uVar6 + 1) goto code_r0x0c62276c;
          if (*(char *)(uVar11 + 0x40) == '\x03') goto code_r0x0c623a52;
          uVar16 = *(undefined8 *)(uVar11 + 0x38);
        }
        goto code_r0x0c622a2a;
      }
      uVar6 = *(uint *)(uVar11 + 0x30);
      iVar4 = *(int *)(uVar11 + 0x34);
      bVar14 = *(uint *)(uVar11 + 0x10) < uVar6;
      iVar7 = *(int *)(uVar11 + 8);
      if ((int)((iVar7 - iVar4) - (uint)bVar14) < 0 !=
          (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)bVar14))) goto code_r0x0c622984;
code_r0x0c6238e4:
      uRam2cbd7630 = FUN_0c67e7f8(*(uint *)(uVar11 + 0x10) - uVar6,
                                  (*(int *)(uVar11 + 8) - iVar4) -
                                  (uint)(*(uint *)(uVar11 + 0x10) < uVar6),-*(int *)(uVar11 + 0x18),
                                  -iVar2 - (uint)(*(int *)(uVar11 + 0x18) != 0));
    }
    else {
      iVar8 = FUN_0c620150(piVar9,uVar11 + 0x30,1);
      if (iVar8 == 0) goto code_r0x0c622a1e;
      uVar6 = *(uint *)(uVar11 + 0x30);
      iVar4 = *(int *)(uVar11 + 0x34);
      bVar14 = uVar6 < *(uint *)(uVar11 + 0x10);
      iVar7 = *(int *)(uVar11 + 8);
      if ((int)((iVar4 - iVar7) - (uint)bVar14) < 0 !=
          (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)bVar14))) goto code_r0x0c622984;
code_r0x0c622a46:
      uRam2cbd7630 = FUN_0c67e7f8(uVar6 - *(uint *)(uVar11 + 0x10),
                                  (iVar4 - *(int *)(uVar11 + 8)) -
                                  (uint)(uVar6 < *(uint *)(uVar11 + 0x10)),
                                  *(undefined4 *)(uVar11 + 0x18),iVar2);
    }
    uVar16 = CONCAT44(uRam2cbd7640._4_4_,(int)uRam2cbd7640);
    iVar8 = (int)uRam2cbd7630;
    cRam2cbd7638 = '\x03';
    iVar2 = *(int *)(uVar11 + 0x28);
  }
code_r0x0c620ec4:
  uRam2cbd7640 = uVar16;
  if (iVar2 != 0) {
code_r0x0c620f3c:
    iVar8 = FUN_0c612150(*(undefined4 *)(uVar11 + 0x24),puVar13);
    iVar12 = *unaff_r8;
    *(int *)(uVar11 + 0x28) = iVar8;
    iVar12 = iVar12 + 0x10;
  }
code_r0x0c620de6:
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*puVar13 & 0x7f) * 4 + 0x2cd47830))
            (iVar8,iVar12 + ((*puVar13 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


