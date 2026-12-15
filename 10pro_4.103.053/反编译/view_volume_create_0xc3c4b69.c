// view_volume_create @ 0xc3c4b69  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void view_volume_create(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  undefined4 *puStack_30;
  
  uVar1 = _DAT_0c3c4d64;
  func_0x0c3c2024(1,_DAT_0c3c4d48,_DAT_0c3c4d44,0x4cb,_DAT_0c3c4d64,_DAT_0c3c4d44);
  if (param_2 != 0) {
    func_0x0c3a0924(param_2);
    iVar6 = func_0x0c3a094c();
    uVar3 = _DAT_0c3c4d6c;
    uVar2 = _DAT_0c3c4d68;
    if (iVar6 != 0) {
      puStack_30 = (undefined4 *)(iVar6 + 0x28);
      iVar6 = 0;
      do {
        func_0x0c3a0924(param_2);
        iVar7 = func_0x0c3a094c();
        if ((iVar7 != 0) && (iVar12 = *(int *)(iVar7 + iVar6 * 4), iVar12 != 0)) {
          if (*(char *)(iVar12 + 0x90) == '\0') {
LAB_0c3c4bd4:
            uVar13 = _DAT_0c3c4d4c;
          }
          else {
            iVar8 = func_0x0c283d44(iVar12);
            if (-1 < iVar8) {
              *(undefined1 *)(iVar12 + 0x90) = 0;
              uVar13 = _DAT_0c3c4d5c;
              *(undefined4 *)(iVar7 + iVar6 * 4) = 0;
              func_0x0c283e08(iVar12,uVar13);
              goto LAB_0c3c4bd4;
            }
            *(undefined4 *)(iVar12 + 0x7c) = 0;
            uVar13 = _DAT_0c3c4d4c;
            func_0x0c3c2048(3,_DAT_0c3c4d60,_DAT_0c3c4d4c,0x18c,uVar1,_DAT_0c3c4d4c,iVar8);
          }
          func_0x0c3c2024(1,_DAT_0c3c4d50,_DAT_0c3c4d4c,0x199,uVar13);
          *(undefined4 *)(iVar7 + iVar6 * 4) = 0;
        }
        puStack_30 = puStack_30 + 1;
        puVar11 = (undefined4 *)*puStack_30;
        if (puVar11 == (undefined4 *)0x0) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xb) {
            return;
          }
        }
        else {
          piVar10 = puVar11 + 1;
          piVar9 = (int *)*puVar11;
          if (piVar9 != piVar10) {
            do {
              uVar13 = _DAT_0c3c4d54;
              piVar14 = (int *)puVar11[1];
              iVar7 = piVar9[4];
LAB_0c3c4c0c:
              if (piVar14 != (int *)0x0) {
                while( true ) {
                  piVar15 = piVar14;
                  if (piVar15[4] <= iVar7) break;
                  piVar14 = (int *)*piVar15;
                  piVar10 = piVar15;
                  if ((int *)*piVar15 == (int *)0x0) goto LAB_0c3c4c1c;
                }
                if (piVar15[4] < iVar7) goto code_r0x0c3c4c48;
                piVar5 = (int *)*piVar15;
                piVar14 = piVar15;
                while (piVar4 = piVar5, piVar4 != (int *)0x0) {
                  if (piVar4[4] < iVar7) {
                    piVar5 = (int *)piVar4[1];
                  }
                  else {
                    piVar5 = (int *)*piVar4;
                    piVar14 = piVar4;
                  }
                }
                while( true ) {
                  piVar5 = piVar15 + 1;
                  piVar4 = (int *)*piVar5;
                  piVar15 = piVar10;
                  if ((int *)*piVar5 == (int *)0x0) break;
                  while (piVar15 = piVar4, iVar7 < piVar15[4]) {
                    piVar4 = (int *)*piVar15;
                    piVar10 = piVar15;
                    if ((int *)*piVar15 == (int *)0x0) goto LAB_0c3c4c8a;
                  }
                }
LAB_0c3c4c8a:
                if (piVar15 != piVar14) {
                  do {
                    iVar7 = func_0x0c283d44(piVar14[5]);
                    if (iVar7 < 0) {
                      func_0x0c3c2048(3,uVar3,uVar2,0x3d4,uVar1,uVar2,iVar7);
                    }
                    iVar7 = func_0x0c283e08(piVar14[5],uVar13);
                    if (iVar7 < 0) {
                      func_0x0c3c2048(3,_DAT_0c3c4d58,uVar2,0x3da,uVar1,uVar2,iVar7);
                    }
                    piVar10 = (int *)piVar14[1];
                    if ((int *)piVar14[1] == (int *)0x0) {
                      do {
                        piVar10 = (int *)piVar14[2];
                        bVar16 = piVar14 == (int *)*piVar10;
                        piVar14 = piVar10;
                        if (bVar16) break;
                        piVar14 = (int *)piVar10[2];
                      } while (piVar10 != (int *)*piVar14);
                    }
                    else {
                      do {
                        piVar14 = piVar10;
                        piVar10 = (int *)*piVar14;
                      } while (piVar10 != (int *)0x0);
                    }
                  } while (piVar15 != piVar14);
                  puVar11 = (undefined4 *)*puStack_30;
                }
              }
LAB_0c3c4c1c:
              piVar10 = (int *)piVar9[1];
              if ((int *)piVar9[1] == (int *)0x0) {
                do {
                  piVar10 = (int *)piVar9[2];
                  bVar16 = piVar9 == (int *)*piVar10;
                  piVar9 = piVar10;
                  if (bVar16) break;
                  piVar9 = (int *)piVar10[2];
                } while (piVar10 != (int *)*piVar9);
              }
              else {
                do {
                  piVar9 = piVar10;
                  piVar10 = (int *)*piVar9;
                } while (piVar10 != (int *)0x0);
              }
              piVar10 = puVar11 + 1;
              if (piVar10 == piVar9) break;
            } while( true );
          }
          iVar6 = iVar6 + 1;
          *puStack_30 = 0;
          if (iVar6 == 0xb) {
            return;
          }
        }
      } while( true );
    }
  }
  return;
code_r0x0c3c4c48:
  piVar14 = (int *)piVar15[1];
  goto LAB_0c3c4c0c;
}


