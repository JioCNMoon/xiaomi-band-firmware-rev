// FUN_0c4b3c10 @ 0xc4b3c10  (thumb)

void FUN_0c4b3c10(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int iVar3;
  int *unaff_r7;
  int iVar4;
  int unaff_r9;
  int iVar5;
  int unaff_r10;
  int iVar6;
  int unaff_r11;
  int iVar7;
  bool bVar8;
  
  do {
    bVar8 = unaff_r9 == 0;
    unaff_r9 = unaff_r9 + -1;
    if (bVar8) {
      do {
        bVar8 = unaff_r10 == 0;
        unaff_r10 = unaff_r10 + -1;
        if (bVar8) {
          iVar6 = unaff_r7[3];
          iVar2 = unaff_r7[4];
          iVar4 = unaff_r7[1];
          iVar5 = unaff_r7[2];
          do {
            bVar8 = iVar4 == 0;
            iVar4 = iVar4 + -1;
            if (bVar8) {
              iVar3 = unaff_r7[6];
              iVar7 = unaff_r7[5];
              do {
                bVar8 = iVar5 == 0;
                iVar5 = iVar5 + -1;
                if (bVar8) {
                  do {
                    bVar8 = iVar2 == 0;
                    iVar2 = iVar2 + -1;
                    if (bVar8) {
                      iVar5 = unaff_r7[7];
                      do {
                        bVar8 = iVar5 == 0;
                        iVar5 = iVar5 + -1;
                        if (bVar8) {
                          return;
                        }
                        iVar3 = *(int *)(**(int **)(unaff_r4 + 8) + iVar5 * 4);
                        func_0x0c4c8960(iVar3,0x4000);
                        iVar2 = func_0x0c4c81d8(iVar3);
                        iVar2 = iVar2 + -1;
                      } while (iVar2 < 0);
                      unaff_r7[7] = iVar5;
                    }
                    iVar7 = *(int *)(**(int **)(iVar3 + 8) + iVar2 * 4);
                    func_0x0c4c8960(iVar7,0x4000);
                    iVar5 = func_0x0c4c81d8(iVar7);
                    iVar5 = iVar5 + -1;
                  } while (iVar5 < 0);
                }
                iVar6 = *(int *)(**(int **)(iVar7 + 8) + iVar5 * 4);
                func_0x0c4c8960(iVar6,0x4000);
                iVar4 = func_0x0c4c81d8(iVar6);
                iVar4 = iVar4 + -1;
              } while (iVar4 < 0);
              unaff_r7[5] = iVar7;
              unaff_r7[6] = iVar3;
            }
            unaff_r11 = *(int *)(**(int **)(iVar6 + 8) + iVar4 * 4);
            func_0x0c4c8960(unaff_r11,0x4000);
            iVar3 = func_0x0c4c81d8(unaff_r11);
            unaff_r10 = iVar3 + -1;
          } while (unaff_r10 < 0);
          unaff_r7[3] = iVar6;
          unaff_r7[4] = iVar2;
          unaff_r7[1] = iVar4;
          unaff_r7[2] = iVar5;
        }
        unaff_r5 = *(int *)(**(int **)(unaff_r11 + 8) + unaff_r10 * 4);
        func_0x0c4c8960(unaff_r5,0x4000);
        iVar2 = func_0x0c4c81d8(unaff_r5);
        unaff_r9 = iVar2 + -1;
      } while (unaff_r9 < 0);
    }
    iVar5 = *(int *)(**(int **)(unaff_r5 + 8) + unaff_r9 * 4);
    func_0x0c4c8960(iVar5,0x4000);
    iVar2 = func_0x0c4c81d8(iVar5);
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      unaff_r7[0xb] = iVar5;
      do {
        unaff_r7[10] = iVar2;
        iVar4 = *(int *)(**(int **)(unaff_r7[0xb] + 8) + iVar2 * 4);
        func_0x0c4c8960(iVar4,0x4000);
        iVar2 = func_0x0c4c81d8(iVar4);
        iVar2 = iVar2 + -1;
        iVar5 = unaff_r7[10];
        if (-1 < iVar2) {
          unaff_r7[9] = iVar5;
          unaff_r7[10] = unaff_r5;
          unaff_r7[8] = unaff_r4;
          do {
            iVar6 = *(int *)(**(int **)(iVar4 + 8) + iVar2 * 4);
            func_0x0c4c8960(iVar6,0x4000);
            iVar5 = func_0x0c4c81d8(iVar6);
            iVar5 = iVar5 + -1;
            if (-1 < iVar5) {
              do {
                iVar3 = **(int **)(iVar6 + 8);
                *unaff_r7 = iVar2;
                uVar1 = *(undefined4 *)(iVar3 + iVar5 * 4);
                iVar5 = iVar5 + -1;
                func_0x0c4c8960(uVar1,0x4000);
                FUN_0c4b3a98(uVar1);
                iVar2 = *unaff_r7;
              } while (iVar5 != -1);
            }
            bVar8 = iVar2 != 0;
            iVar2 = iVar2 + -1;
          } while (bVar8);
          iVar5 = unaff_r7[9];
          unaff_r5 = unaff_r7[10];
          unaff_r4 = unaff_r7[8];
        }
        iVar2 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  } while( true );
}


