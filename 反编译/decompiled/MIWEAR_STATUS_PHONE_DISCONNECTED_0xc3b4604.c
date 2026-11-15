/* MIWEAR_STATUS_PHONE_DISCONNECTED @ 0xc3b4604 */

void MIWEAR_STATUS_PHONE_DISCONNECTED(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 in_r3;
  int *piVar14;
  int unaff_r5;
  uint uVar15;
  int unaff_r7;
  int unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  int in_r12;
  bool bVar16;
  undefined8 uVar17;
  
  *(undefined4 *)(in_r12 + 8) = in_r3;
  uVar15 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  if (unaff_r5 == 3) {
    uVar3 = func_0x0c36d96c(uVar15,0xf);
    uVar15 = *unaff_r9;
    if (uVar15 == 0) goto code_r0x0c3b41ae;
code_r0x0c3b4210:
    iVar4 = func_0x0c36d96c(uVar15,0xe);
    uVar17 = func_0x0c1316b8(0);
    cVar2 = func_0x0c36f5b4();
    iVar5 = func_0x0c5f9f38((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)cVar2);
    cVar2 = func_0x0c36f5b4();
    iVar6 = func_0x0c5f9f38(uVar3,0,(int)cVar2);
    func_0x0c130d74(6,uRam0c3b43b4,uRam0c3b43b0,uRam0c3b43c0);
    if (iVar5 != iVar6) goto code_r0x0c3b414a;
    iVar5 = unaff_r8 + 0x12;
    bVar16 = iVar4 == 1;
    goto code_r0x0c3b4140;
  }
  if (unaff_r5 == 4) {
    uVar3 = func_0x0c36d96c(uVar15,0xd);
    uVar15 = *unaff_r9;
    if (uVar15 == 0) goto code_r0x0c3b41ae;
code_r0x0c3b4284:
    iVar4 = func_0x0c36d96c(uVar15,0xc);
    uVar17 = func_0x0c1316b8(0);
    cVar2 = func_0x0c36f5b4();
    iVar5 = func_0x0c5f9f38((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)cVar2);
    cVar2 = func_0x0c36f5b4();
    iVar6 = func_0x0c5f9f38(uVar3,0,(int)cVar2);
    func_0x0c130d74(6,uRam0c3b43b4,uRam0c3b43b0,uRam0c3b43c4);
    if (iVar5 != iVar6) goto code_r0x0c3b414a;
    iVar5 = unaff_r8 + 0x13;
    bVar16 = iVar4 == 1;
    goto code_r0x0c3b4140;
  }
  if (unaff_r5 == 5) {
    uVar3 = func_0x0c36d96c(uVar15,0x11);
    uVar15 = *unaff_r9;
    if (uVar15 == 0) goto code_r0x0c3b41ae;
code_r0x0c3b42f8:
    iVar4 = func_0x0c36d96c(uVar15,(uint)(unaff_r5 == 5) << 4);
    uVar17 = func_0x0c1316b8(0);
    cVar2 = func_0x0c36f5b4();
    iVar5 = func_0x0c5f9f38((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)cVar2);
    cVar2 = func_0x0c36f5b4();
    iVar6 = func_0x0c5f9f38(uVar3,0,(int)cVar2);
    if (unaff_r5 == 5) {
      func_0x0c130d74(6,uRam0c3b43b4,uRam0c3b43b0,uRam0c3b43c8);
      if (iVar5 != iVar6) goto code_r0x0c3b414a;
      iVar5 = unaff_r8 + 0x14;
      bVar16 = iVar4 == 1;
      goto code_r0x0c3b4140;
    }
  }
  else {
    uVar3 = func_0x0c36d96c(uVar15,0);
    if (*unaff_r9 == 0) {
code_r0x0c3b41ae:
      uVar15 = func_0x0c6896b8(0x6c);
      if (uVar15 != 0) {
        func_0x0c36d47c(uVar15,uRam0c3b43bc);
      }
      piVar1 = piRam0c3b43d0;
      *unaff_r9 = uVar15;
      piVar14 = (int *)piVar1[1];
      if (piVar14 == (int *)0x0) {
        piVar7 = piVar1 + 1;
        piVar14 = piVar7;
      }
      else {
        uVar11 = piVar14[4];
        piVar7 = piVar1 + 1;
        bVar16 = uVar11 <= uVar15;
        if (bVar16) goto code_r0x0c3b41ec;
        while (piVar7 = piVar14, piVar12 = (int *)*piVar7, piVar14 = piVar7, piVar12 != (int *)0x0)
        {
          while( true ) {
            uVar11 = piVar12[4];
            bVar16 = uVar11 <= uVar15;
            piVar14 = piVar12;
            if (!bVar16) break;
code_r0x0c3b41ec:
            if (!bVar16 || uVar15 == uVar11) {
              if (*piVar7 == 0) goto code_r0x0c3b4370;
              goto code_r0x0c3b4488;
            }
            piVar12 = (int *)piVar14[1];
            piVar7 = piVar14 + 1;
            if (piVar12 == (int *)0x0) {
              piVar7 = piVar14 + 1;
              goto code_r0x0c3b4370;
            }
          }
        }
      }
code_r0x0c3b4370:
      *(int **)(unaff_r7 + 4) = piVar7;
      piVar7 = (int *)func_0x0c6896b8(0x14);
      puVar9 = *(undefined4 **)(unaff_r7 + 4);
      *piVar7 = 0;
      piVar7[1] = 0;
      piVar7[4] = uVar15;
      piVar7[2] = (int)piVar14;
      *puVar9 = piVar7;
      iVar4 = *(int *)*piVar1;
      if (iVar4 != 0) {
        *piVar1 = iVar4;
        piVar7 = (int *)*puVar9;
      }
      piVar14 = (int *)piVar1[1];
      bVar16 = piVar14 == piVar7;
      if (bVar16) {
        iVar4 = 1;
      }
      uVar10 = (undefined1)iVar4;
      if (!bVar16) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar7 + 3) = uVar10;
      if (!bVar16) {
        do {
          piVar12 = (int *)piVar7[2];
          if ((char)piVar12[3] != '\0') break;
          piVar13 = (int *)piVar12[2];
          piVar8 = (int *)*piVar13;
          if (piVar12 == piVar8) {
            piVar8 = (int *)piVar13[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if (piVar7 != (int *)*piVar12) {
                piVar14 = (int *)piVar12[1];
                iVar4 = *piVar14;
                piVar12[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar12;
                  piVar13 = (int *)piVar12[2];
                }
                piVar14[2] = (int)piVar13;
                piVar7 = (int *)*piVar13;
                if (piVar12 == piVar7) {
                  *piVar13 = (int)piVar14;
                }
                if (piVar12 != piVar7) {
                  piVar13[1] = (int)piVar14;
                }
                *piVar14 = (int)piVar12;
                piVar12[2] = (int)piVar14;
                piVar13 = (int *)piVar14[2];
                piVar12 = piVar14;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar5 = *piVar13;
              iVar4 = *(int *)(iVar5 + 4);
              *piVar13 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar13;
              }
              piVar14 = (int *)piVar13[2];
              *(int **)(iVar5 + 8) = piVar14;
              piVar7 = (int *)*piVar14;
              if (piVar7 == piVar13) {
                *piVar14 = iVar5;
              }
              if (piVar7 != piVar13) {
                piVar14[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar13;
              piVar13[2] = iVar5;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            piVar14 = (int *)*piVar12;
            if (piVar7 == piVar14) {
              iVar4 = piVar14[1];
              *piVar12 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
                piVar13 = (int *)piVar12[2];
              }
              piVar14[2] = (int)piVar13;
              piVar7 = (int *)*piVar13;
              if (piVar12 == piVar7) {
                *piVar13 = (int)piVar14;
              }
              if (piVar12 != piVar7) {
                piVar13[1] = (int)piVar14;
              }
              piVar14[1] = (int)piVar12;
              piVar12[2] = (int)piVar14;
              piVar13 = (int *)piVar14[2];
              piVar12 = piVar14;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar14 = (int *)piVar13[1];
            iVar4 = *piVar14;
            piVar13[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
            }
            puVar9 = (undefined4 *)piVar13[2];
            piVar14[2] = (int)puVar9;
            piVar7 = (int *)*puVar9;
            if (piVar7 == piVar13) {
              *puVar9 = piVar14;
            }
            if (piVar7 != piVar13) {
              puVar9[1] = piVar14;
            }
            *piVar14 = (int)piVar13;
            piVar13[2] = (int)piVar14;
            break;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar14 == piVar13;
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar7 = piVar13;
        } while (piVar14 != piVar13);
      }
      uVar15 = *unaff_r9;
      piVar1[2] = piVar1[2] + 1;
code_r0x0c3b4488:
      if (unaff_r5 == 3) goto code_r0x0c3b4210;
      if (unaff_r5 == 4) goto code_r0x0c3b4284;
      goto code_r0x0c3b42f8;
    }
    iVar4 = func_0x0c36d96c(*unaff_r9,0);
    uVar17 = func_0x0c1316b8(0);
    cVar2 = func_0x0c36f5b4();
    iVar5 = func_0x0c5f9f38((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)cVar2);
    cVar2 = func_0x0c36f5b4();
    iVar6 = func_0x0c5f9f38(uVar3,0,(int)cVar2);
  }
  func_0x0c130d74(6,uRam0c3b43b4,uRam0c3b43b0,uRam0c3b43ac);
  if (iVar6 != iVar5) {
code_r0x0c3b414a:
    func_0x0c3b3c24();
    return;
  }
  bVar16 = iVar4 == 1;
  iVar5 = iRam0c3b43b8;
code_r0x0c3b4140:
  *(bool *)iVar5 = bVar16;
  return;
}

