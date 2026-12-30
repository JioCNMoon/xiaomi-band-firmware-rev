// FUN_0c4b3b48 @ 0xc4b3b48  (thumb)

void FUN_0c4b3b48(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  int *unaff_r7;
  int iVar7;
  int unaff_r9;
  int unaff_r10;
  bool bVar8;
  
  do {
    do {
      iVar5 = *(int *)(**(int **)(unaff_r6 + 8) + unaff_r10 * 4);
      func_0x0c4c8960(iVar5,0x4000);
      iVar1 = func_0x0c4c81d8(iVar5);
      iVar1 = iVar1 + -1;
      if (-1 < iVar1) {
        do {
          iVar7 = *(int *)(**(int **)(iVar5 + 8) + iVar1 * 4);
          func_0x0c4c8960(iVar7,0x4000);
          iVar2 = func_0x0c4c81d8(iVar7);
          iVar2 = iVar2 + -1;
          if (-1 < iVar2) {
            unaff_r7[0xb] = iVar7;
            do {
              unaff_r7[10] = iVar2;
              iVar6 = *(int *)(**(int **)(unaff_r7[0xb] + 8) + iVar2 * 4);
              func_0x0c4c8960(iVar6,0x4000);
              iVar2 = func_0x0c4c81d8(iVar6);
              iVar2 = iVar2 + -1;
              iVar7 = unaff_r7[10];
              if (-1 < iVar2) {
                unaff_r7[9] = iVar7;
                unaff_r7[10] = iVar5;
                unaff_r7[8] = unaff_r9;
                do {
                  iVar7 = *(int *)(**(int **)(iVar6 + 8) + iVar2 * 4);
                  func_0x0c4c8960(iVar7,0x4000);
                  iVar5 = func_0x0c4c81d8(iVar7);
                  iVar5 = iVar5 + -1;
                  if (-1 < iVar5) {
                    do {
                      iVar3 = **(int **)(iVar7 + 8);
                      *unaff_r7 = iVar2;
                      uVar4 = *(undefined4 *)(iVar3 + iVar5 * 4);
                      iVar5 = iVar5 + -1;
                      func_0x0c4c8960(uVar4,0x4000);
                      FUN_0c4b3a98(uVar4);
                      iVar2 = *unaff_r7;
                    } while (iVar5 != -1);
                  }
                  bVar8 = iVar2 != 0;
                  iVar2 = iVar2 + -1;
                } while (bVar8);
                iVar7 = unaff_r7[9];
                iVar5 = unaff_r7[10];
                unaff_r9 = unaff_r7[8];
              }
              iVar2 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          bVar8 = iVar1 != 0;
          iVar1 = iVar1 + -1;
        } while (bVar8);
      }
      bVar8 = unaff_r10 != 0;
      unaff_r10 = unaff_r10 + -1;
    } while (bVar8);
    iVar7 = unaff_r7[3];
    iVar1 = unaff_r7[4];
    iVar2 = unaff_r7[1];
    iVar5 = unaff_r7[2];
    do {
      bVar8 = iVar2 == 0;
      iVar2 = iVar2 + -1;
      if (bVar8) {
        iVar6 = unaff_r7[6];
        iVar3 = unaff_r7[5];
        do {
          bVar8 = iVar5 == 0;
          iVar5 = iVar5 + -1;
          if (bVar8) {
            do {
              bVar8 = iVar1 == 0;
              iVar1 = iVar1 + -1;
              if (bVar8) {
                iVar5 = unaff_r7[7];
                do {
                  bVar8 = iVar5 == 0;
                  iVar5 = iVar5 + -1;
                  if (bVar8) {
                    return;
                  }
                  iVar6 = *(int *)(**(int **)(unaff_r9 + 8) + iVar5 * 4);
                  func_0x0c4c8960(iVar6,0x4000);
                  iVar1 = func_0x0c4c81d8(iVar6);
                  iVar1 = iVar1 + -1;
                } while (iVar1 < 0);
                unaff_r7[7] = iVar5;
              }
              iVar3 = *(int *)(**(int **)(iVar6 + 8) + iVar1 * 4);
              func_0x0c4c8960(iVar3,0x4000);
              iVar5 = func_0x0c4c81d8(iVar3);
              iVar5 = iVar5 + -1;
            } while (iVar5 < 0);
          }
          iVar7 = *(int *)(**(int **)(iVar3 + 8) + iVar5 * 4);
          func_0x0c4c8960(iVar7,0x4000);
          iVar2 = func_0x0c4c81d8(iVar7);
          iVar2 = iVar2 + -1;
        } while (iVar2 < 0);
        unaff_r7[5] = iVar3;
        unaff_r7[6] = iVar6;
      }
      unaff_r6 = *(int *)(**(int **)(iVar7 + 8) + iVar2 * 4);
      func_0x0c4c8960(unaff_r6,0x4000);
      iVar6 = func_0x0c4c81d8(unaff_r6);
      unaff_r10 = iVar6 + -1;
    } while (unaff_r10 < 0);
    unaff_r7[3] = iVar7;
    unaff_r7[4] = iVar1;
    unaff_r7[1] = iVar2;
    unaff_r7[2] = iVar5;
  } while( true );
}


