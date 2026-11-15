// FUN_0c2df908 @ 0xc2df908  (FUN_0c3a2658)

void FUN_0c2df908(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *unaff_r5;
  int *piVar10;
  int *piVar11;
  int *unaff_r7;
  int *unaff_r8;
  int *piVar12;
  int *unaff_r10;
  int *unaff_r11;
  
  do {
    piVar6 = unaff_r8;
    piVar11 = unaff_r11;
    if (unaff_r5 == unaff_r11) {
      do {
        if ((int *)unaff_r7[7] == piVar6) {
          piVar12 = (int *)unaff_r7[4];
          piVar11 = (int *)unaff_r7[3];
          do {
            if (piVar12 == piVar11) {
              piVar10 = (int *)unaff_r7[6];
              piVar6 = (int *)unaff_r7[5];
              do {
                if (piVar10 == piVar6) {
                  return;
                }
                piVar4 = piVar6 + 1;
                iVar9 = *piVar6;
                iVar1 = *(int *)(iVar9 + 0x208);
                if (iVar1 != 0) {
                  *unaff_r10 = *unaff_r10 + -1;
                  func_0x0c688864(iVar1,0x1c);
                }
                piVar11 = *(int **)(iVar9 + 0x1fc);
                piVar12 = *(int **)(iVar9 + 0x200);
                piVar6 = piVar4;
              } while (piVar11 == piVar12);
              unaff_r7[5] = (int)piVar4;
              unaff_r7[6] = (int)piVar10;
            }
            piVar10 = piVar11 + 1;
            iVar9 = *piVar11;
            iVar1 = *(int *)(iVar9 + 0x208);
            if (iVar1 != 0) {
              *unaff_r10 = *unaff_r10 + -1;
              func_0x0c688864(iVar1,0x1c);
            }
            piVar6 = *(int **)(iVar9 + 0x1fc);
            piVar4 = *(int **)(iVar9 + 0x200);
            unaff_r7[7] = (int)piVar4;
            piVar11 = piVar10;
          } while (piVar6 == piVar4);
          unaff_r7[3] = (int)piVar10;
          unaff_r7[4] = (int)piVar12;
        }
        unaff_r8 = piVar6 + 1;
        iVar9 = *piVar6;
        iVar1 = *(int *)(iVar9 + 0x208);
        if (iVar1 != 0) {
          *unaff_r10 = *unaff_r10 + -1;
          func_0x0c688864(iVar1,0x1c);
        }
        piVar11 = *(int **)(iVar9 + 0x1fc);
        unaff_r5 = *(int **)(iVar9 + 0x200);
        piVar6 = unaff_r8;
      } while (piVar11 == unaff_r5);
    }
    unaff_r11 = piVar11 + 1;
    iVar9 = *piVar11;
    iVar1 = *(int *)(iVar9 + 0x208);
    if (iVar1 != 0) {
      *unaff_r10 = *unaff_r10 + -1;
      func_0x0c688864(iVar1,0x1c);
    }
    piVar6 = *(int **)(iVar9 + 0x1fc);
    piVar11 = *(int **)(iVar9 + 0x200);
    if (piVar6 != piVar11) {
      unaff_r7[2] = (int)unaff_r5;
      unaff_r7[1] = (int)unaff_r11;
      do {
        iVar9 = *piVar6;
        iVar1 = *(int *)(iVar9 + 0x208);
        if (iVar1 != 0) {
          *unaff_r10 = *unaff_r10 + -1;
          func_0x0c688864(iVar1,0x1c);
        }
        piVar10 = *(int **)(iVar9 + 0x200);
        piVar6 = piVar6 + 1;
        piVar12 = *(int **)(iVar9 + 0x1fc);
        while (piVar12 != piVar10) {
          piVar4 = piVar12 + 1;
          iVar9 = *piVar12;
          iVar1 = *(int *)(iVar9 + 0x208);
          if (iVar1 != 0) {
            *unaff_r10 = *unaff_r10 + -1;
            func_0x0c688864(iVar1,0x1c);
          }
          iVar7 = *(int *)(iVar9 + 0x1fc);
          iVar1 = *(int *)(iVar9 + 0x200);
          unaff_r7[8] = iVar1;
          piVar12 = piVar4;
          if (iVar7 != iVar1) {
            unaff_r7[0xb] = iVar7;
            do {
              iVar9 = *(int *)unaff_r7[0xb];
              iVar1 = *(int *)(iVar9 + 0x208);
              unaff_r7[0xb] = (int)((int *)unaff_r7[0xb] + 1);
              if (iVar1 != 0) {
                *unaff_r10 = *unaff_r10 + -1;
                func_0x0c688864(iVar1,0x1c);
              }
              piVar12 = *(int **)(iVar9 + 0x1fc);
              piVar5 = *(int **)(iVar9 + 0x200);
              unaff_r7[10] = (int)piVar5;
              if (piVar12 != piVar5) {
                unaff_r7[9] = (int)piVar4;
                do {
                  piVar4 = piVar12 + 1;
                  iVar9 = *piVar12;
                  iVar1 = *(int *)(iVar9 + 0x208);
                  if (iVar1 != 0) {
                    *unaff_r10 = *unaff_r10 + -1;
                    func_0x0c688864(iVar1,0x1c);
                  }
                  puVar8 = *(undefined4 **)(iVar9 + 0x200);
                  for (puVar3 = *(undefined4 **)(iVar9 + 0x1fc); puVar3 != puVar8;
                      puVar3 = puVar3 + 1) {
                    uVar2 = *puVar3;
                    *unaff_r7 = (int)piVar6;
                    func_0x0c2df760(uVar2);
                    piVar6 = (int *)*unaff_r7;
                  }
                  piVar12 = piVar4;
                } while ((int *)unaff_r7[10] != piVar4);
                piVar4 = (int *)unaff_r7[9];
              }
              piVar12 = piVar4;
            } while (unaff_r7[8] != unaff_r7[0xb]);
          }
        }
      } while (piVar11 != piVar6);
      unaff_r11 = (int *)unaff_r7[1];
      unaff_r5 = (int *)unaff_r7[2];
    }
  } while( true );
}


