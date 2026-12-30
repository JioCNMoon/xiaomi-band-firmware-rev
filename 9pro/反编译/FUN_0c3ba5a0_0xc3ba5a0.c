// FUN_0c3ba5a0 @ 0xc3ba5a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ba5a0(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int *piVar8;
  int iVar9;
  int unaff_r5;
  int *piVar10;
  byte bVar11;
  int *unaff_r7;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  iVar9 = iRam200d2e84;
  if (unaff_r4 == 0) {
    FUN_0c06b0e8(6,0x2c74c1da,0x2c6eea2e,0x2c74c5c2);
    bRam200d69f8 = *(byte *)(unaff_r5 + 4) & 2;
    if ((*(byte *)(unaff_r5 + 4) & 2) != 0) {
      bRam200d69f8 = 1;
      uRam200d6a5b = (char)unaff_r4;
      FUN_0c3ba538();
    }
  }
  else if (unaff_r4 == 1) {
    piVar8 = (int *)(iRam200d2e84 + -0x60);
    uRam200d6a5a = (char)unaff_r4;
    unaff_r7[10] = (int)(unaff_r7 + 10);
    unaff_r7[0xb] = (int)(unaff_r7 + 10);
    unaff_r7[5] = *(int *)(iVar9 + 4) + -0x60;
    while (piVar1 = piVar8 + 0x18, piVar1 != (int *)0x200d2e80) {
      if ((char)piVar8[0x22] != '\0') {
        FUN_0c28b398(unaff_r7 + 0xc);
        uVar15 = FUN_0c0712f4(unaff_r7 + 0xc);
        iVar9 = (int)((ulonglong)uVar15 >> 0x20);
        uVar3 = (uint)uVar15;
        if ((char)piVar8[0x22] == '\x01') {
          uVar15 = FUN_0c0712f4(piVar8[0x1a]);
          iVar7 = (int)((ulonglong)uVar15 >> 0x20);
          uVar2 = (uint)uVar15;
          iVar6 = (iVar9 - iVar7) - (uint)(uVar3 < uVar2);
          if (iVar6 < 0 == (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)(uVar3 < uVar2))))
          {
            bVar13 = SBORROW4(iVar7,iVar9) != SBORROW4(iVar7 - iVar9,(uint)(uVar2 < uVar3));
            bVar12 = (int)((iVar7 - iVar9) - (uint)(uVar2 < uVar3)) < 0;
            if (bVar12 != bVar13) {
              iVar6 = 1;
            }
            uVar4 = (undefined1)iVar6;
            if (bVar12 == bVar13) {
              uVar4 = 0;
            }
            *(undefined1 *)((int)piVar8 + 0x89) = 1;
            *(undefined1 *)((int)piVar8 + 0x8a) = uVar4;
LAB_0c3ba66e:
            *(int *)piVar8[0x19] = piVar8[0x18];
            *(int *)(piVar8[0x18] + 4) = piVar8[0x19];
            iVar9 = unaff_r7[10];
            piVar8[0x18] = iVar9;
            piVar8[0x19] = (int)(unaff_r7 + 10);
            *(int **)(iVar9 + 4) = piVar1;
            unaff_r7[10] = (int)piVar1;
            goto LAB_0c3ba68c;
          }
          *(undefined1 *)((int)piVar8 + 0x8a) = 0;
        }
        else {
          piVar10 = (int *)piVar8[0x1a];
          if (*(char *)((int)piVar10 + 5) == '\0') {
            unaff_r7[4] = 1;
            for (bVar11 = 0; uVar2 = (uint)bVar11, uVar2 < *(byte *)(piVar10 + 1);
                bVar11 = bVar11 + 1) {
              iVar6 = *piVar10;
              *unaff_r7 = piVar8[0x1b];
              iVar7 = 0x34;
              unaff_r7[1] = uVar2;
              uVar15 = FUN_0c0712f4(uVar2 * 0x34 + iVar6);
              iVar6 = (int)((ulonglong)uVar15 >> 0x20);
              bVar12 = uVar3 < (uint)uVar15;
              bVar14 = SBORROW4(iVar9,iVar6) != SBORROW4(iVar9 - iVar6,(uint)bVar12);
              bVar13 = (int)((iVar9 - iVar6) - (uint)bVar12) < 0;
              bVar12 = bVar13 == bVar14;
              if (bVar12) {
                iVar7 = *unaff_r7 + unaff_r7[1] * 0x10;
              }
              if (bVar13 != bVar14) {
                unaff_r7[4] = (uint)bVar12;
              }
              if (bVar13 == bVar14) {
                *(bool *)(iVar7 + 8) = bVar12;
              }
            }
            if (unaff_r7[4] != 0) {
              *(undefined1 *)((int)piVar8 + 0x89) = 1;
              goto LAB_0c3ba66e;
            }
          }
          else {
            bVar11 = 0;
            while (uVar3 = (uint)bVar11, uVar3 < *(byte *)(piVar10 + 1)) {
              iVar9 = *piVar10;
              iVar7 = piVar8[0x1b] + uVar3 * 0x10;
              cVar5 = (char)unaff_r7 + '0';
              unaff_r7[8] = 0;
              unaff_r7[9] = 0;
              iVar9 = FUN_0c44f250(piVar10,uVar3 * 0x34 + iVar9,iVar7);
              if (iVar9 < 0) {
                cVar5 = '\x01';
              }
              bVar11 = bVar11 + 1;
              if (iVar9 < 0) {
                *(char *)(iVar7 + 8) = cVar5;
              }
            }
          }
        }
        if (piVar8[1] == _FUN_0c3ba828[1] && *piVar8 == *_FUN_0c3ba828) {
          FUN_0c09996e(piVar8 + 2);
        }
      }
LAB_0c3ba68c:
      piVar8 = (int *)unaff_r7[5];
      unaff_r7[5] = *(int *)(unaff_r7[5] + 100) + -0x60;
    }
    piVar8 = (int *)unaff_r7[0xb];
    if (piVar8 != unaff_r7 + 10) {
      piVar1 = (int *)piVar8[1];
      while (piVar10 = piVar1, piVar1 = piVar8 + -0x18, unaff_r7 + 10 != piVar8) {
        if ((char)piVar8[10] == '\x01') {
          (**(code **)(piVar8[2] + 0x30))
                    (*piVar1,piVar8[-0x17],*(undefined4 *)(piVar8[2] + 0x2c),
                     *(undefined1 *)((int)piVar8 + 0x2a));
        }
        else {
          FUN_0c3b2b38(piVar1);
        }
        isShown(piVar1);
        piVar1 = (int *)piVar10[1];
        piVar8 = piVar10;
      }
    }
    uRam200d6a5a = 0;
    if (iRam200d2e84 == 0x200d2e80) {
      FUN_0c06b0e8(6,0x2c74c19c,0x2c6eea2e,0x2c74c5c2);
    }
    else {
      unaff_r7[0xc] = 0;
      unaff_r7[0xd] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
      unaff_r7[8] = 0;
      piVar1 = (int *)FUN_0c459868(unaff_r7 + 0xc,unaff_r7 + 8,(int)unaff_r7 + 0x1f);
      piVar8 = _FUN_0c3ba828;
      iVar9 = piVar1[0x22];
      if ((piVar1[1] != _FUN_0c3ba828[1] || *piVar1 != *_FUN_0c3ba828) || ((char)iVar9 != '\0')) {
        *_FUN_0c3ba828 = 5;
        piVar8[1] = 0;
        uRam200d6ac8 = 0;
        uRam200d6acc = 0;
        uVar3 = unaff_r7[0xc];
        iVar7 = unaff_r7[0xd];
        if ((char)iVar9 != '\0') {
          uVar2 = unaff_r7[3];
          iVar9 = unaff_r7[2];
          piVar1[0x1e] = uVar2 + uVar3;
          piVar1[0x1f] = iVar9 + iVar7 + (uint)CARRY4(uVar2,uVar3);
        }
        timeHourHigh();
      }
    }
  }
  return;
}


