// FUN_0c2b932c @ 0xc2b932c  (thumb)

void FUN_0c2b932c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  uint uVar13;
  int in_lr;
  uint uVar14;
  
code_r0x0c2b932c:
  if (param_4 == 2) {
    iVar9 = *(int *)(unaff_r7 + 0x28);
  }
  else {
    iVar9 = 3;
  }
  iVar6 = *(int *)(unaff_r8 + iVar9 * 4);
  iVar4 = iVar6 * (param_1 / iVar6) + param_1 / iVar6;
  iVar12 = param_1;
  if (unaff_r9 < iVar4) goto LAB_0c2b92b0;
  *(int *)(unaff_r8 + iVar9 * 4) = iVar6 + 1;
  if (unaff_r6 != 4) {
    iVar9 = 4;
    iVar12 = iVar4;
    do {
      param_4 = (uint)*(byte *)((int)unaff_r10 + 0x29);
      iVar6 = iVar9;
      if (param_4 == 2) {
        iVar6 = *(int *)(unaff_r7 + 0x1c + iVar9 * 4);
      }
      iVar9 = iVar9 + 1;
      iVar10 = *(int *)(unaff_r8 + iVar6 * 4);
      iVar4 = iVar10 * (iVar12 / iVar10) + iVar12 / iVar10;
      if (unaff_r9 < iVar4) goto LAB_0c2b92b0;
      *(int *)(unaff_r8 + iVar6 * 4) = iVar10 + 1;
      iVar12 = iVar4;
    } while (unaff_r6 != iVar9);
  }
LAB_0c2b938e:
  do {
    param_4 = (uint)*(byte *)((int)unaff_r10 + 0x29);
    iVar12 = iVar4;
LAB_0c2b92b0:
    while( true ) {
      do {
        iVar9 = in_lr;
        if (param_4 != 2) {
          iVar9 = 0;
        }
        iVar6 = *(int *)(unaff_r8 + iVar9 * 4);
        iVar4 = iVar6 * (iVar12 / iVar6) + iVar12 / iVar6;
        if (unaff_r9 < iVar4) {
          iVar4 = *(int *)(unaff_r7 + 0xc);
          iVar9 = *unaff_r10;
          if (unaff_r10[0x1e] == 3) {
            *(int *)(iVar9 + 0x18) = iVar12;
            *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar4 + 0x20);
            *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar4 + 0x24);
            *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(iVar4 + 0x28);
            *(undefined4 *)(*unaff_r10 + 0x14) = 0x5e;
            (**(code **)(*unaff_r10 + 4))();
          }
          else {
            *(undefined4 *)(iVar9 + 0x14) = 0x5f;
            *(int *)(*unaff_r10 + 0x18) = iVar12;
            (**(code **)(*unaff_r10 + 4))();
          }
          piVar1 = (int *)(**(code **)(unaff_r10[1] + 8))();
          iVar9 = unaff_r10[0x1e];
          if (0 < iVar9) {
            iVar10 = 0;
            piVar2 = (int *)(iVar4 + 0x1c);
            *(int **)(unaff_r7 + 0xc) = piVar1;
            iVar6 = iVar12;
            do {
              piVar2 = piVar2 + 1;
              iVar5 = *piVar2;
              iVar7 = iVar6 / iVar5;
              if (0 < iVar5) {
                uVar13 = iVar5 + -1 >> 1;
                uVar14 = iVar5 * 0xff + uVar13;
                iVar9 = 0;
                *(int *)(unaff_r7 + 8) = iVar4;
                *(int *)(unaff_r7 + 0x10) = iVar5 + -1;
                *(int *)(unaff_r7 + 4) = iVar10;
                do {
                  uVar8 = *(uint *)(unaff_r7 + 0x10);
                  if ((iVar9 < iVar12) && (0 < iVar7)) {
                    iVar4 = iVar9;
                    do {
                      iVar10 = iVar4 + iVar7;
                      *(int *)(unaff_r7 + 0x14) = iVar4;
                      do {
                        *(char *)(*piVar1 + iVar4) = (char)(uVar13 / uVar8);
                        iVar4 = iVar4 + 1;
                      } while (iVar10 != iVar4);
                      iVar4 = *(int *)(unaff_r7 + 0x14) + iVar6;
                    } while (iVar4 < iVar12);
                  }
                  uVar13 = uVar13 + 0xff;
                  iVar9 = iVar9 + iVar7;
                } while (uVar13 != uVar14);
                iVar10 = *(int *)(unaff_r7 + 4);
                iVar4 = *(int *)(unaff_r7 + 8);
                iVar9 = unaff_r10[0x1e];
              }
              iVar10 = iVar10 + 1;
              piVar1 = piVar1 + 1;
              iVar6 = iVar7;
            } while (iVar10 < iVar9);
            piVar1 = *(int **)(unaff_r7 + 0xc);
          }
          *(int **)(iVar4 + 0x10) = piVar1;
          *(int *)(iVar4 + 0x14) = iVar12;
          FUN_0c2b87e8(unaff_r10);
          if (((char)unaff_r10[0x16] == '\x02') && (iVar9 = unaff_r10[0x1c], 0 < unaff_r10[0x1e])) {
            iVar12 = 0;
            puVar11 = (undefined4 *)(unaff_r10[0x73] + 0x40);
            do {
              uVar3 = (**(code **)(unaff_r10[1] + 4))(unaff_r10,1,(iVar9 + 2) * 2);
              puVar11 = puVar11 + 1;
              *puVar11 = uVar3;
              iVar12 = iVar12 + 1;
            } while (iVar12 < unaff_r10[0x1e]);
            return;
          }
          return;
        }
        *(int *)(unaff_r8 + iVar9 * 4) = iVar6 + 1;
        if (unaff_r6 == 1) goto LAB_0c2b938e;
        param_4 = (uint)*(byte *)((int)unaff_r10 + 0x29);
        iVar9 = unaff_r11;
        if (param_4 != 2) {
          iVar9 = 1;
        }
        iVar6 = *(int *)(unaff_r8 + iVar9 * 4);
        iVar10 = iVar6 * (iVar4 / iVar6) + iVar4 / iVar6;
        iVar12 = iVar4;
      } while (unaff_r9 < iVar10);
      *(int *)(unaff_r8 + iVar9 * 4) = iVar6 + 1;
      iVar4 = iVar10;
      if (unaff_r6 == 2) break;
      param_4 = (uint)*(byte *)((int)unaff_r10 + 0x29);
      iVar9 = *(int *)(unaff_r7 + 0x14);
      if (param_4 != 2) {
        iVar9 = 2;
      }
      iVar4 = *(int *)(unaff_r8 + iVar9 * 4);
      param_1 = iVar4 * (iVar10 / iVar4) + iVar10 / iVar4;
      iVar12 = iVar10;
      if (param_1 <= unaff_r9) {
        *(int *)(unaff_r8 + iVar9 * 4) = iVar4 + 1;
        if (unaff_r6 != 3) {
          param_4 = (uint)*(byte *)((int)unaff_r10 + 0x29);
          goto code_r0x0c2b932c;
        }
        param_4 = (uint)*(byte *)((int)unaff_r10 + 0x29);
        iVar12 = param_1;
      }
    }
  } while( true );
}


