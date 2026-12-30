// wrist_tilt_mode @ 0xc4b3b18  (FUN_0c3a2658)

void wrist_tilt_mode(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r6;
  int iVar7;
  int iVar8;
  int *unaff_r7;
  int unaff_r8;
  int iVar9;
  int unaff_r9;
  int unaff_r10;
  bool bVar10;
  
  do {
    do {
      iVar7 = *(int *)(**(int **)(unaff_r10 + 8) + unaff_r6 * 4);
      func_0x0c4c8960(iVar7,0x4000);
      iVar1 = func_0x0c4c81d8(iVar7);
      iVar1 = iVar1 + -1;
      if (-1 < iVar1) {
        unaff_r7[3] = unaff_r10;
        unaff_r7[4] = unaff_r4;
        unaff_r7[1] = unaff_r6;
        unaff_r7[2] = unaff_r9;
        do {
          iVar6 = *(int *)(**(int **)(iVar7 + 8) + iVar1 * 4);
          func_0x0c4c8960(iVar6,0x4000);
          iVar2 = func_0x0c4c81d8(iVar6);
          iVar2 = iVar2 + -1;
          if (-1 < iVar2) {
            do {
              iVar9 = *(int *)(**(int **)(iVar6 + 8) + iVar2 * 4);
              func_0x0c4c8960(iVar9,0x4000);
              iVar3 = func_0x0c4c81d8(iVar9);
              iVar3 = iVar3 + -1;
              if (-1 < iVar3) {
                unaff_r7[0xb] = iVar9;
                do {
                  unaff_r7[10] = iVar3;
                  iVar8 = *(int *)(**(int **)(unaff_r7[0xb] + 8) + iVar3 * 4);
                  func_0x0c4c8960(iVar8,0x4000);
                  iVar3 = func_0x0c4c81d8(iVar8);
                  iVar3 = iVar3 + -1;
                  iVar9 = unaff_r7[10];
                  if (-1 < iVar3) {
                    unaff_r7[9] = iVar9;
                    unaff_r7[10] = iVar6;
                    unaff_r7[8] = unaff_r8;
                    do {
                      iVar9 = *(int *)(**(int **)(iVar8 + 8) + iVar3 * 4);
                      func_0x0c4c8960(iVar9,0x4000);
                      iVar6 = func_0x0c4c81d8(iVar9);
                      iVar6 = iVar6 + -1;
                      if (-1 < iVar6) {
                        do {
                          iVar4 = **(int **)(iVar9 + 8);
                          *unaff_r7 = iVar3;
                          uVar5 = *(undefined4 *)(iVar4 + iVar6 * 4);
                          iVar6 = iVar6 + -1;
                          func_0x0c4c8960(uVar5,0x4000);
                          func_0x0c4b3a98(uVar5);
                          iVar3 = *unaff_r7;
                        } while (iVar6 != -1);
                      }
                      bVar10 = iVar3 != 0;
                      iVar3 = iVar3 + -1;
                    } while (bVar10);
                    iVar9 = unaff_r7[9];
                    iVar6 = unaff_r7[10];
                    unaff_r8 = unaff_r7[8];
                  }
                  iVar3 = iVar9 + -1;
                } while (iVar9 != 0);
              }
              bVar10 = iVar2 != 0;
              iVar2 = iVar2 + -1;
            } while (bVar10);
          }
          bVar10 = iVar1 != 0;
          iVar1 = iVar1 + -1;
        } while (bVar10);
        unaff_r10 = unaff_r7[3];
        unaff_r4 = unaff_r7[4];
        unaff_r6 = unaff_r7[1];
        unaff_r9 = unaff_r7[2];
      }
      bVar10 = unaff_r6 != 0;
      unaff_r6 = unaff_r6 + -1;
    } while (bVar10);
    iVar1 = unaff_r7[6];
    iVar7 = unaff_r7[5];
    do {
      bVar10 = unaff_r9 == 0;
      unaff_r9 = unaff_r9 + -1;
      if (bVar10) {
        do {
          bVar10 = unaff_r4 == 0;
          unaff_r4 = unaff_r4 + -1;
          if (bVar10) {
            iVar7 = unaff_r7[7];
            do {
              bVar10 = iVar7 == 0;
              iVar7 = iVar7 + -1;
              if (bVar10) {
                return;
              }
              iVar1 = *(int *)(**(int **)(unaff_r8 + 8) + iVar7 * 4);
              func_0x0c4c8960(iVar1,0x4000);
              iVar2 = func_0x0c4c81d8(iVar1);
              unaff_r4 = iVar2 + -1;
            } while (unaff_r4 < 0);
            unaff_r7[7] = iVar7;
          }
          iVar7 = *(int *)(**(int **)(iVar1 + 8) + unaff_r4 * 4);
          func_0x0c4c8960(iVar7,0x4000);
          iVar2 = func_0x0c4c81d8(iVar7);
          unaff_r9 = iVar2 + -1;
        } while (unaff_r9 < 0);
      }
      unaff_r10 = *(int *)(**(int **)(iVar7 + 8) + unaff_r9 * 4);
      func_0x0c4c8960(unaff_r10,0x4000);
      iVar2 = func_0x0c4c81d8(unaff_r10);
      unaff_r6 = iVar2 + -1;
    } while (unaff_r6 < 0);
    unaff_r7[5] = iVar7;
    unaff_r7[6] = iVar1;
  } while( true );
}


