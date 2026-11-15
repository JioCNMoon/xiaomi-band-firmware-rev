//  @ 0xc3ba5a0  (thumb)

void FUN_0c3ba5a0(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int *piVar7;
  int iVar8;
  int unaff_r5;
  int *piVar9;
  byte bVar10;
  int *unaff_r7;
  int *piVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  iVar6 = iRam200d2e84;
  if (unaff_r4 == 0) {
    func_0x0c06b0e8(6,0x2c74c1da,0x2c6eea2e,0x2c74c5c2);
    bRam200d69f8 = *(byte *)(unaff_r5 + 4) & 2;
    if ((*(byte *)(unaff_r5 + 4) & 2) != 0) {
      bRam200d69f8 = 1;
      uRam200d6a5b = (char)unaff_r4;
      FUN_0c3ba538();
    }
  }
  else if (unaff_r4 == 1) {
    piVar7 = (int *)(iRam200d2e84 + -0x60);
    uRam200d6a5a = (char)unaff_r4;
    unaff_r7[10] = (int)(unaff_r7 + 10);
    unaff_r7[0xb] = (int)(unaff_r7 + 10);
    unaff_r7[5] = *(int *)(iVar6 + 4) + -0x60;
    while (piVar11 = piVar7 + 0x18, piVar11 != (int *)0x200d2e80) {
      if ((char)piVar7[0x22] != '\0') {
        func_0x0c28b398(unaff_r7 + 0xc);
        uVar15 = func_0x0c0712f4(unaff_r7 + 0xc);
        iVar6 = (int)((ulonglong)uVar15 >> 0x20);
        uVar2 = (uint)uVar15;
        if ((char)piVar7[0x22] == '\x01') {
          uVar15 = func_0x0c0712f4(piVar7[0x1a]);
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          uVar1 = (uint)uVar15;
          iVar5 = (iVar6 - iVar8) - (uint)(uVar2 < uVar1);
          if (iVar5 < 0 == (SBORROW4(iVar6,iVar8) != SBORROW4(iVar6 - iVar8,(uint)(uVar2 < uVar1))))
          {
            bVar13 = SBORROW4(iVar8,iVar6) != SBORROW4(iVar8 - iVar6,(uint)(uVar1 < uVar2));
            bVar12 = (int)((iVar8 - iVar6) - (uint)(uVar1 < uVar2)) < 0;
            if (bVar12 != bVar13) {
              iVar5 = 1;
            }
            uVar3 = (undefined1)iVar5;
            if (bVar12 == bVar13) {
              uVar3 = 0;
            }
            *(undefined1 *)((int)piVar7 + 0x89) = 1;
            *(undefined1 *)((int)piVar7 + 0x8a) = uVar3;
LAB_0c3ba66e:
            *(int *)piVar7[0x19] = piVar7[0x18];
            *(int *)(piVar7[0x18] + 4) = piVar7[0x19];
            iVar6 = unaff_r7[10];
            piVar7[0x18] = iVar6;
            piVar7[0x19] = (int)(unaff_r7 + 10);
            *(int **)(iVar6 + 4) = piVar11;
            unaff_r7[10] = (int)piVar11;
            goto LAB_0c3ba68c;
          }
          *(undefined1 *)((int)piVar7 + 0x8a) = 0;
        }
        else {
          piVar9 = (int *)piVar7[0x1a];
          if (*(char *)((int)piVar9 + 5) == '\0') {
            unaff_r7[4] = 1;
            for (bVar10 = 0; uVar1 = (uint)bVar10, uVar1 < *(byte *)(piVar9 + 1);
                bVar10 = bVar10 + 1) {
              iVar5 = *piVar9;
              *unaff_r7 = piVar7[0x1b];
              iVar8 = 0x34;
              unaff_r7[1] = uVar1;
              uVar15 = func_0x0c0712f4(uVar1 * 0x34 + iVar5);
              iVar5 = (int)((ulonglong)uVar15 >> 0x20);
              bVar12 = uVar2 < (uint)uVar15;
              bVar14 = SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)bVar12);
              bVar13 = (int)((iVar6 - iVar5) - (uint)bVar12) < 0;
              bVar12 = bVar13 == bVar14;
              if (bVar12) {
                iVar8 = *unaff_r7 + unaff_r7[1] * 0x10;
              }
              if (bVar13 != bVar14) {
                unaff_r7[4] = (uint)bVar12;
              }
              if (bVar13 == bVar14) {
                *(bool *)(iVar8 + 8) = bVar12;
              }
            }
            if (unaff_r7[4] != 0) {
              *(undefined1 *)((int)piVar7 + 0x89) = 1;
              goto LAB_0c3ba66e;
            }
          }
          else {
            bVar10 = 0;
            while (uVar2 = (uint)bVar10, uVar2 < *(byte *)(piVar9 + 1)) {
              iVar6 = *piVar9;
              iVar8 = piVar7[0x1b] + uVar2 * 0x10;
              cVar4 = (char)unaff_r7 + '0';
              unaff_r7[8] = 0;
              unaff_r7[9] = 0;
              iVar6 = func_0x0c44f250(piVar9,uVar2 * 0x34 + iVar6,iVar8);
              if (iVar6 < 0) {
                cVar4 = '\x01';
              }
              bVar10 = bVar10 + 1;
              if (iVar6 < 0) {
                *(char *)(iVar8 + 8) = cVar4;
              }
            }
          }
        }
        if (piVar7[1] == iRam200adad4 && *piVar7 == iRam200adad0) {
          func_0x0c09996e(piVar7 + 2);
        }
      }
LAB_0c3ba68c:
      piVar7 = (int *)unaff_r7[5];
      unaff_r7[5] = *(int *)(unaff_r7[5] + 100) + -0x60;
    }
    piVar7 = (int *)unaff_r7[0xb];
    if (piVar7 != unaff_r7 + 10) {
      piVar11 = (int *)piVar7[1];
      while (piVar9 = piVar11, piVar11 = piVar7 + -0x18, unaff_r7 + 10 != piVar7) {
        if ((char)piVar7[10] == '\x01') {
          (**(code **)(piVar7[2] + 0x30))
                    (*piVar11,piVar7[-0x17],*(undefined4 *)(piVar7[2] + 0x2c),
                     *(undefined1 *)((int)piVar7 + 0x2a));
        }
        else {
          func_0x0c3b2b38(piVar11);
        }
        isShown(piVar11);
        piVar11 = (int *)piVar9[1];
        piVar7 = piVar9;
      }
    }
    uRam200d6a5a = 0;
    if (iRam200d2e84 == 0x200d2e80) {
      func_0x0c06b0e8(6,0x2c74c19c,0x2c6eea2e,0x2c74c5c2);
    }
    else {
      unaff_r7[0xc] = 0;
      unaff_r7[0xd] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
      unaff_r7[8] = 0;
      piVar7 = (int *)func_0x0c459868(unaff_r7 + 0xc,unaff_r7 + 8,(int)unaff_r7 + 0x1f);
      if ((piVar7[1] != iRam200adad4 || *piVar7 != iRam200adad0) || ((char)piVar7[0x22] != '\0')) {
        iRam200adad0 = 5;
        iRam200adad4 = 0;
        uRam200d6ac8 = 0;
        uRam200d6acc = 0;
        uVar2 = unaff_r7[0xc];
        iVar6 = unaff_r7[0xd];
        if ((char)piVar7[0x22] != '\0') {
          uVar1 = unaff_r7[3];
          iVar8 = unaff_r7[2];
          piVar7[0x1e] = uVar1 + uVar2;
          piVar7[0x1f] = iVar8 + iVar6 + (uint)CARRY4(uVar1,uVar2);
        }
        timeHourHigh();
      }
    }
  }
  return;
}


