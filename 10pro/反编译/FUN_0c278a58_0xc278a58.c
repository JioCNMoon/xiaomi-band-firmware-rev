// FUN_0c278a58 @ 0xc278a58  (thumb)

undefined4 FUN_0c278a58(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int unaff_r4;
  int *unaff_r5;
  int iVar8;
  undefined4 *unaff_r7;
  int *piVar9;
  int *unaff_r8;
  int iVar10;
  int unaff_r9;
  undefined4 *puVar11;
  undefined8 uVar12;
  longlong lVar13;
  
code_r0x0c278a58:
  iVar3 = FUN_0c2780e4();
  iVar2 = unaff_r7[0xb];
  if (iVar3 != 0) {
    iVar2 = iVar3;
  }
  if (*(char *)((int)unaff_r7 + 0x32) != '\0') {
    iVar3 = 1;
    unaff_r7[0xd] = 1;
    unaff_r7[0xb] = iVar2;
    if (iVar2 != 2) goto LAB_0c278a78;
    goto LAB_0c278614;
  }
  unaff_r7[0xb] = iVar2;
LAB_0c278a70:
  iVar3 = unaff_r7[0xd];
  if (unaff_r7[0xb] == 2) {
LAB_0c278a8c:
    if (iVar3 != 0) goto LAB_0c278614;
    goto LAB_0c2785c4;
  }
LAB_0c278a78:
  uVar6 = unaff_r7[0xb] - 0x1b & 0xff;
  if (uVar6 < 0x16) {
    if ((int)((0x214001U >> uVar6) << 0x1f) < 0) goto LAB_0c278a8c;
LAB_0c278a94:
    cVar1 = *(char *)(unaff_r4 + 0x18);
    if (iVar3 != 0) {
      if (cVar1 != '\0') goto LAB_0c278614;
      goto LAB_0c278a0e;
    }
    if (*(char *)((int)unaff_r7 + 0x31) == '\0') goto LAB_0c2785c4;
  }
  else {
    if (unaff_r7[0xb] != 0) goto LAB_0c278a94;
    if (iVar3 != 0) goto LAB_0c278a0e;
    cVar1 = *(char *)((int)unaff_r7 + 0x31);
  }
  if (cVar1 == '\0') {
LAB_0c2785c4:
    puVar11 = (undefined4 *)unaff_r7[5];
    FUN_0c279f70();
LAB_0c2785d4:
    FUN_0c257470(unaff_r7[2]);
    piVar9 = (int *)*puVar11;
    if (piVar9 != (int *)0x0) {
      iVar2 = unaff_r7[0xb];
      unaff_r7[9] = unaff_r4;
      unaff_r7[0xb] = puVar11;
      while( true ) {
        iVar3 = FUN_0c274978(unaff_r7[9],piVar9,iVar2,unaff_r7 + 0xf);
        if (iVar2 == 0) {
          iVar2 = iVar3;
        }
        FUN_0c278ae8(piVar9[2]);
        piVar7 = (int *)*piVar9;
        piVar4 = (int *)piVar9[1];
        if (piVar4 == (int *)0x0) {
          *(int **)unaff_r7[0xb] = piVar7;
        }
        else {
          *piVar4 = (int)piVar7;
        }
        iVar3 = *unaff_r5 + -1;
        iVar10 = unaff_r5[1] + -1 + (uint)(*unaff_r5 != 0);
        if (piVar7 == (int *)0x0) break;
        piVar7[1] = (int)piVar4;
        aod_alarm_cb(piVar9);
        *unaff_r5 = iVar3;
        unaff_r5[1] = iVar10;
        piVar9 = piVar7;
      }
      unaff_r4 = unaff_r7[9];
      unaff_r7[0xb] = iVar2;
      *(int **)unaff_r7[10] = piVar4;
      aod_alarm_cb(piVar9);
      *unaff_r5 = iVar3;
      unaff_r5[1] = iVar10;
    }
    uVar5 = unaff_r7[8];
    *(undefined2 *)unaff_r7[7] = *(undefined2 *)((int)unaff_r7 + 0x1a);
    FUN_0c25fbfc(uVar5);
    if (*(int *)(unaff_r4 + 0x14) != 0) {
      FUN_0c26efec();
      FUN_0c26f06c(unaff_r4);
    }
    FUN_0c27ca04(unaff_r4);
    return unaff_r7[0xb];
  }
LAB_0c278a0e:
  unaff_r7[9] = 0;
  do {
    iVar2 = FUN_0c25691c();
    if (iVar2 != 0) {
      puVar11 = (undefined4 *)unaff_r7[5];
      FUN_0c279f70();
      FUN_0c279f70();
LAB_0c278654:
      if (iVar2 == 3) {
        uVar5 = 0x1b;
      }
      else {
        uVar5 = 0x2b;
      }
      unaff_r7[0xb] = uVar5;
      goto LAB_0c2785d4;
    }
    unaff_r7[3] = 0;
    iVar2 = FUN_0c258e7c();
    FUN_0c279f70();
    if (iVar2 != 0) {
      puVar11 = (undefined4 *)unaff_r7[5];
      FUN_0c279f70();
      goto LAB_0c278654;
    }
    while (iVar3 = FUN_0c2569a8(), iVar3 != 0) {
      cVar1 = *(char *)(iVar3 + 8);
      FUN_0c241658(*(undefined4 *)(iVar3 + 4),0x100015,unaff_r7 + 0x10);
      FUN_0c257668();
      if (((*(char *)(unaff_r7[0x10] + 0x120) != '\0') && (cVar1 == '*')) &&
         (iVar2 = *(int *)(unaff_r7[0x10] + 0x160), iVar2 != 0)) {
        wakeup_next_send(iVar2,0x100,0x2cb4be10);
      }
      iVar3 = FUN_0c274978();
      FUN_0c27a498(unaff_r7[0x10]);
      *unaff_r8 = *unaff_r8 + -1;
      iVar2 = unaff_r9;
      if (*(char *)((int)unaff_r7 + 0x33) == '\0') {
        piVar9 = (int *)unaff_r7[0x10];
        if (iVar3 == 0) {
          if (unaff_r7[0xb] == 2) {
LAB_0c278abc:
            unaff_r7[9] = unaff_r9;
          }
          else {
            uVar6 = unaff_r7[0xb] - 0x1b & 0xff;
            if (uVar6 < 0x16) {
              uVar6 = 0x214001U >> uVar6 & 1;
              if (uVar6 != 0) goto LAB_0c278738;
            }
            else if (unaff_r7[0xb] == 0) goto LAB_0c27873a;
LAB_0c278782:
            uVar6 = unaff_r7[9];
            if (*(byte *)(unaff_r4 + 0x18) != 0) {
              uVar6 = (uint)*(byte *)(unaff_r4 + 0x18);
            }
            unaff_r7[9] = uVar6;
          }
        }
        else {
          uVar6 = (uint)*(byte *)(piVar9 + 0x48);
          if ((uVar6 == 0) || (iVar10 = unaff_r7[0xb], iVar10 == 0)) {
            if (iVar3 == 2) {
              unaff_r7[0xb] = 2;
              goto LAB_0c278abc;
            }
            uVar6 = iVar3 - 0x1bU & 0xff;
            if ((0x15 < uVar6) || (uVar6 = 0x214001U >> uVar6 & 1, uVar6 == 0)) {
              unaff_r7[0xb] = iVar3;
              goto LAB_0c278782;
            }
            unaff_r7[0xb] = iVar3;
          }
          else if ((iVar10 != 2) &&
                  ((uVar6 = iVar10 - 0x1bU & 0xff, 0x15 < uVar6 ||
                   (uVar6 = 0x214001U >> uVar6 & 1, uVar6 == 0)))) goto LAB_0c278782;
LAB_0c278738:
          unaff_r7[9] = uVar6;
        }
LAB_0c27873a:
        iVar3 = *piVar9;
        piVar9 = (int *)piVar9[1];
        if (piVar9 == (int *)0x0) {
          *(int *)unaff_r7[5] = iVar3;
        }
        else {
          *piVar9 = iVar3;
        }
        if (iVar3 == 0) {
          *(int **)unaff_r7[10] = piVar9;
        }
        else {
          *(int **)(iVar3 + 4) = piVar9;
        }
        aod_alarm_cb();
        iVar3 = *unaff_r5;
        *unaff_r5 = iVar3 + -1;
        unaff_r5[1] = unaff_r5[1] + -1 + (uint)(iVar3 != 0);
      }
      else {
        iVar10 = unaff_r7[0xf];
        iVar3 = unaff_r7[0x10];
        *(undefined1 *)(iVar3 + 0x115) = 0;
        if (iVar10 == 0) {
          iVar10 = 0;
          iVar8 = 0;
        }
        else {
          uVar12 = FUN_0c131664();
          uVar6 = iVar10 / 1000;
          iVar8 = uVar6 + (uint)uVar12;
          iVar10 = (int)((ulonglong)uVar12 >> 0x20) +
                   ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,(uint)uVar12);
          iVar3 = unaff_r7[0x10];
        }
        *(int *)(iVar3 + 0x118) = iVar8;
        *(int *)(iVar3 + 0x11c) = iVar10;
      }
    }
    if (unaff_r7[9] == 0) break;
    if (unaff_r7[0xd] == 0) goto LAB_0c2785c4;
LAB_0c278614:
    if (unaff_r7[4] == 0) {
      for (piVar9 = *(int **)unaff_r7[5]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        while (*(char *)((int)piVar9 + 0x115) != '\0') {
          *(undefined1 *)(piVar9 + 0x48) = 1;
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0c27861c;
        }
      }
    }
LAB_0c27861c:
    unaff_r7[9] = unaff_r9;
    unaff_r7[4] = unaff_r9;
  } while( true );
  if (iVar2 != 0) goto code_r0x0c278a58;
  lVar13 = FUN_0c131664();
  if (lVar13 != CONCAT44(*unaff_r7,unaff_r7[1])) goto code_r0x0c278a48;
  goto LAB_0c278a70;
code_r0x0c278a48:
  *unaff_r7 = (int)((ulonglong)lVar13 >> 0x20);
  unaff_r7[1] = (int)lVar13;
  goto code_r0x0c278a58;
}


