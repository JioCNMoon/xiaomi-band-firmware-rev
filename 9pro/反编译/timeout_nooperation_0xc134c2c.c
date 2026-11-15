// timeout_nooperation @ 0xc134c2c  (thumb)

undefined4 timeout_nooperation(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char cVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  undefined4 uVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined8 uVar24;
  int *piStack_44;
  int iStack_8;
  undefined4 uStack_4;
  char *pcVar6;
  
  piVar18 = &iStack_8;
  iStack_8 = param_3;
  uStack_4 = param_4;
  piStack_44 = (int *)(*pcRam200a19c8)(1,0x40);
  if (piStack_44 == (int *)0x0) {
    return 1;
  }
  iVar22 = 0;
  pcVar20 = (char *)0x0;
  bVar1 = false;
  piVar15 = piStack_44;
code_r0x0c134c6a:
  piVar8 = piVar18;
  if (!bVar1) goto LAB_0c13510c;
code_r0x0c134c72:
  if (pcVar20 == (char *)0x0) {
LAB_0c13510c:
    piVar18 = piVar8 + 1;
    cVar7 = (char)*piVar8;
    if (cVar7 == '\x11') {
      iVar22 = 0;
      piVar18 = piStack_44;
      iVar4 = 0;
      goto LAB_0c135120;
    }
  }
  else {
    cVar7 = *pcVar20;
    iVar22 = *(int *)(pcVar20 + 4);
    pcVar20 = pcVar20 + 8;
    piVar18 = piVar8;
    if (cVar7 == '\x11') {
      bVar1 = false;
      goto LAB_0c13510c;
    }
  }
  iVar4 = iVar22;
  piVar17 = piStack_44;
  switch(cVar7) {
  case '\x01':
    goto code_r0x0c134ce0;
  case '\x02':
    piVar15[7] = piVar15[7] | 4;
code_r0x0c134ce0:
    if (*piVar15 != 0) goto code_r0x0c134fc2;
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (iVar4 == 0) {
code_r0x0c134cd4:
      uVar19 = 3;
      goto LAB_0c134f44;
    }
    *piVar15 = iVar4;
    goto code_r0x0c134c6a;
  case '\x03':
    if (piVar15[1] != 0) goto code_r0x0c134fc2;
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    piVar15[1] = iVar4;
    goto code_r0x0c134c6a;
  case '\x04':
    goto code_r0x0c134d20;
  case '\x05':
    piVar15[7] = piVar15[7] | 8;
code_r0x0c134d20:
    if (piVar15[2] != 0) goto code_r0x0c134fc2;
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (iVar4 != 0) goto code_r0x0c134d36;
    goto code_r0x0c134cd4;
  case '\x06':
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    piVar15[4] = iVar4;
    iVar3 = 0;
    goto code_r0x0c134d4c;
  case '\a':
    if ((piVar15[7] & 10U) != 0) goto code_r0x0c134fc2;
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (iVar4 == 0) goto code_r0x0c134cd4;
    iVar4 = (*pcRam200a1a04)();
    piVar15[2] = iVar4;
    if (iVar4 != 0) {
      uVar16 = piVar15[7] | 2;
code_r0x0c134da2:
      piVar15[7] = uVar16;
      *(undefined1 *)((int)piVar15 + 0x39) = 1;
      goto code_r0x0c134c6a;
    }
    break;
  case '\b':
    if (!bVar1) {
      piVar8 = piVar18 + 1;
      pcVar20 = (char *)*piVar18;
      if (pcVar20 != (char *)0x0) goto code_r0x0c1351ea;
      goto code_r0x0c134cd4;
    }
    uVar19 = 6;
    goto LAB_0c134f44;
  default:
    uVar19 = 4;
    goto LAB_0c134f44;
  case '\n':
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (piVar15[2] == 0) {
      if (iVar4 == 0) goto code_r0x0c134cd4;
      iVar4 = (*pcRam200a1a04)();
      piVar15[2] = iVar4;
      if (iVar4 != 0) {
        uVar16 = piVar15[7] | 1;
        goto code_r0x0c134da2;
      }
    }
    else {
      if (-1 < piVar15[7] << 0x1f) goto code_r0x0c134fc2;
      if (iVar4 == 0) goto code_r0x0c134cd4;
      iVar4 = (*pcRam200a1a04)();
      if (iVar4 != 0) {
        piVar8 = (int *)(*pcRam200a19c8)(1,0x40);
        if (piVar8 != (int *)0x0) {
          piVar8[2] = iVar4;
          piVar8[7] = 1;
          piVar8[0xd] = piVar15[0xd];
          piVar15[0xd] = (int)piVar8;
          *(undefined1 *)((int)piVar8 + 0x39) = 1;
          piVar15 = piVar8;
          goto code_r0x0c134c6a;
        }
code_r0x0c134de0:
        (*pcRam200a19cc)(iVar4);
      }
    }
    break;
  case '\v':
  case '\x10':
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (piVar15[10] != 0) goto code_r0x0c134fc2;
    iVar4 = (*pcRam200a1a04)(iVar4);
    piVar15[10] = iVar4;
    if (iVar4 != 0) {
      *(undefined1 *)((int)piVar15 + 0x3b) = 1;
      goto code_r0x0c134c6a;
    }
    break;
  case '\f':
    piVar15[7] = piVar15[7] | 0x30;
    if (piVar15[8] != 0) goto code_r0x0c134fc2;
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (iVar4 != 0) {
      piVar15[8] = iVar4;
      goto code_r0x0c134d36;
    }
    goto code_r0x0c134cd4;
  case '\r':
    if (piVar15[9] != 0) goto code_r0x0c134fc2;
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    piVar15[9] = iVar4;
    goto code_r0x0c134c6a;
  case '\x0e':
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (piVar15[6] == 0) {
      if (iVar4 == 0) goto code_r0x0c134cd4;
      iVar4 = (*pcRam200a1a04)();
      piVar15[6] = iVar4;
      if (iVar4 != 0) {
        *(undefined1 *)((int)piVar15 + 0x3a) = 1;
        goto code_r0x0c134c6a;
      }
    }
    else {
      if (-1 < piVar15[7] << 0x1f) goto code_r0x0c134fc2;
      if (iVar4 == 0) goto code_r0x0c134cd4;
      iVar4 = (*pcRam200a1a04)();
      if (iVar4 != 0) {
        piVar8 = (int *)(*pcRam200a19c8)(1,0x40);
        if (piVar8 == (int *)0x0) goto code_r0x0c134de0;
        piVar8[6] = iVar4;
        piVar8[7] = 1;
        piVar8[0xd] = piVar15[0xd];
        piVar15[0xd] = (int)piVar8;
        *(undefined1 *)((int)piVar8 + 0x3a) = 1;
        piVar15 = piVar8;
        goto code_r0x0c134c6a;
      }
    }
    break;
  case '\x0f':
    goto code_r0x0c134efa;
  case '\x13':
    piVar15[7] = piVar15[7] | 0x40;
    if (piVar15[0xb] != 0) goto code_r0x0c134fc2;
    if (!bVar1) {
      iVar4 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (iVar4 == 0) goto code_r0x0c134cd4;
    piVar15[0xb] = iVar4;
code_r0x0c134d36:
    piVar15[2] = iVar4;
    goto code_r0x0c134c6a;
  case '\x14':
    piVar15[7] = piVar15[7] | 0x80;
    if (bVar1) {
      iVar3 = 0;
    }
    else {
      piVar8 = (int *)((uint)((int)piVar18 + 7) & 0xfffffff8);
      iVar3 = piVar8[1];
      piVar18 = piVar8 + 2;
      iVar4 = *piVar8;
    }
    piVar15[4] = iVar4;
code_r0x0c134d4c:
    piVar15[5] = iVar3;
    goto code_r0x0c134c6a;
  }
  uVar19 = 1;
  goto LAB_0c134f44;
code_r0x0c1350e6:
  uVar19 = 0;
  goto LAB_0c134f9c;
code_r0x0c134efa:
  if (!bVar1) {
    iVar4 = *piVar18;
    piVar18 = piVar18 + 1;
  }
  if (piVar15[0xc] != 0) goto code_r0x0c134fc2;
  piVar15[0xc] = iVar4;
  goto code_r0x0c134c6a;
code_r0x0c1351ea:
  bVar1 = true;
  goto code_r0x0c134c72;
code_r0x0c134fc2:
  uVar19 = 2;
LAB_0c134f44:
  do {
    if ((char)piVar17[0xe] != '\0') {
      (*pcRam200a19cc)(*piVar17);
      *piVar17 = 0;
      *(undefined1 *)(piVar17 + 0xe) = 0;
    }
    if (*(char *)((int)piVar17 + 0x39) != '\0') {
      (*pcRam200a19cc)(piVar17[2]);
      piVar17[2] = 0;
      *(undefined1 *)((int)piVar17 + 0x39) = 0;
    }
    if (*(char *)((int)piVar17 + 0x3a) != '\0') {
      (*pcRam200a19cc)(piVar17[6]);
      piVar17[6] = 0;
      *(undefined1 *)((int)piVar17 + 0x3a) = 0;
    }
    if (*(char *)((int)piVar17 + 0x3b) != '\0') {
      (*pcRam200a19cc)(piVar17[10]);
      piVar17[10] = 0;
      *(undefined1 *)((int)piVar17 + 0x3b) = 0;
    }
    piVar18 = piVar17 + 0xd;
    piVar17 = (int *)*piVar18;
  } while ((int *)*piVar18 != (int *)0x0);
  goto LAB_0c134f9c;
LAB_0c135120:
  if (((((*piVar18 != 0) && (piVar18[2] != 0)) || (iVar4 != 0)) &&
      (((uVar16 = piVar18[7], piVar18[4] == 0 && piVar18[5] == 0 || (-1 < (int)(uVar16 << 0x1f))) &&
       (((uVar16 & 9) != 9 && ((piVar18[8] != 0 || ((uVar16 & 0x30) != 0x30)))))))) &&
     ((uVar16 & 10) != 10)) {
    if (((uVar16 & 0x11) != 0) && (piVar18[6] == 0)) {
      if ((int)(uVar16 << 0x1b) < 0) {
        iVar3 = piVar18[10];
      }
      else {
        iVar3 = piVar18[2];
      }
      iVar3 = on_create(iVar3);
      if ((iVar3 == 0) && (iVar3 = 0x2c656a4c, iVar22 != 0)) {
        iVar3 = iVar22;
      }
      iVar3 = (*pcRam200a1a04)(iVar3);
      piVar18[6] = iVar3;
      if (iVar3 != 0) {
        *(undefined1 *)((int)piVar18 + 0x3a) = 1;
        goto LAB_0c134fd0;
      }
LAB_0c13518a:
      uVar19 = 1;
      goto LAB_0c135192;
    }
LAB_0c134fd0:
    pcVar20 = (char *)*piVar18;
    if ((pcVar20 != (char *)0x0) && (piVar18[1] != 0)) {
      pcVar6 = pcVar20;
      do {
        pcVar5 = pcVar6 + 1;
        if (*pcVar6 == '\0') {
          uVar19 = 3;
          goto LAB_0c135192;
        }
        pcVar6 = pcVar5;
      } while (pcVar5 != pcVar20 + piVar18[1]);
    }
    if ((-1 < piVar18[7] << 0x1d) && (piStack_44 == piVar18)) {
      if (pcVar20 != (char *)0x0) {
        iVar3 = piStack_44[1];
        if (iVar3 == 0) {
          iVar3 = func_0x0c434888(pcVar20);
          iVar3 = iVar3 + 1;
        }
        iVar3 = func_0x0c124590(pcVar20,iVar3);
        *piVar18 = iVar3;
        if (iVar3 != 0) {
          *(undefined1 *)(piVar18 + 0xe) = 1;
          goto LAB_0c135024;
        }
      }
      goto LAB_0c13518a;
    }
LAB_0c135024:
    iVar3 = piVar18[4];
    if (((piVar18[7] & 0x6bU) == 0) && (piVar18[2] != 0)) {
      if (iVar3 == 0) {
        iVar3 = func_0x0c434888();
        iVar3 = iVar3 + 1;
      }
      iVar3 = func_0x0c124590(piVar18[2],iVar3);
      piVar18[2] = iVar3;
      if (iVar3 == 0) goto LAB_0c13518a;
      *(undefined1 *)((int)piVar18 + 0x39) = 1;
    }
    iVar9 = piVar18[2];
    uVar24 = *(undefined8 *)(piVar18 + 4);
    iVar23 = *piVar18;
    iVar3 = piVar18[1];
    iVar10 = piVar18[8];
    iVar21 = piVar18[9];
    iVar11 = piVar18[6];
    uVar16 = piVar18[7];
    iVar12 = piVar18[0xc];
    iVar13 = piVar18[10];
    iVar14 = piVar18[0xb];
    if ((iVar3 == 0) && (iVar23 != 0)) {
      iVar3 = func_0x0c434888(iVar23);
    }
    if (((iVar21 < 0) || (iVar3 < 0)) || (iVar2 = (*pcRam200a19c8)(1,0x40), iVar2 == 0))
    goto LAB_0c13518a;
    *(undefined8 *)(iVar2 + 0x38) = uVar24;
    *(int *)(iVar2 + 0xc) = iVar9;
    *(int *)(iVar2 + 4) = iVar23;
    *(int *)(iVar2 + 8) = iVar3;
    *(int *)(iVar2 + 0x14) = iVar10;
    *(int *)(iVar2 + 0x18) = iVar21;
    *(int *)(iVar2 + 0x1c) = iVar11;
    *(int *)(iVar2 + 0x20) = iVar12;
    *(int *)(iVar2 + 0x2c) = iVar13;
    *(int *)(iVar2 + 0x30) = iVar14;
    *(uint *)(iVar2 + 0x28) = uVar16 | 0x80;
    if (iVar4 == 0) {
      piVar15 = (int *)*param_2;
      if ((int *)*param_2 == (int *)0x0) {
        piVar15 = param_1;
      }
      *piVar15 = iVar2;
      *param_2 = iVar2;
    }
    else {
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
      *(int *)(iVar4 + 0x24) = iVar2;
    }
    piVar15 = piVar18 + 6;
    piVar18 = (int *)piVar18[0xd];
    if (*piVar15 != 0) {
      iVar22 = *piVar15;
    }
    iVar4 = iVar2;
    if (piVar18 == (int *)0x0) goto code_r0x0c1350e6;
    goto LAB_0c135120;
  }
  uVar19 = 5;
LAB_0c135192:
  do {
    if ((char)piVar18[0xe] != '\0') {
      (*pcRam200a19cc)(*piVar18);
      *piVar18 = 0;
      *(undefined1 *)(piVar18 + 0xe) = 0;
    }
    if (*(char *)((int)piVar18 + 0x39) != '\0') {
      (*pcRam200a19cc)(piVar18[2]);
      piVar18[2] = 0;
      *(undefined1 *)((int)piVar18 + 0x39) = 0;
    }
    if (*(char *)((int)piVar18 + 0x3a) != '\0') {
      (*pcRam200a19cc)(piVar18[6]);
      piVar18[6] = 0;
      *(undefined1 *)((int)piVar18 + 0x3a) = 0;
    }
    if (*(char *)((int)piVar18 + 0x3b) != '\0') {
      (*pcRam200a19cc)(piVar18[10]);
      piVar18[10] = 0;
      *(undefined1 *)((int)piVar18 + 0x3b) = 0;
    }
    piVar18 = (int *)piVar18[0xd];
  } while (piVar18 != (int *)0x0);
LAB_0c134f9c:
  do {
    piStack_44 = (int *)piStack_44[0xd];
    (*pcRam200a19cc)();
  } while (piStack_44 != (int *)0x0);
  return uVar19;
}


