// lvx_reminder_notify_procedural_tasks_start_specified_level @ 0xc5b7a3d  (thumb)

/* WARNING: Possible PIC construction at 0x0c5b7a8c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5b7ac2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5b7a90) */
/* WARNING: Removing unreachable block (ram,0x0c5b7aca) */
/* WARNING: Removing unreachable block (ram,0x0c5b7ad4) */
/* WARNING: Removing unreachable block (ram,0x0c5b7ada) */
/* WARNING: Removing unreachable block (ram,0x0c5b7afc) */
/* WARNING: Removing unreachable block (ram,0x0c5b7ae8) */
/* WARNING: Removing unreachable block (ram,0x0c5b7aec) */
/* WARNING: Removing unreachable block (ram,0x0c5b7bd0) */
/* WARNING: Removing unreachable block (ram,0x0c5b7e50) */
/* WARNING: Removing unreachable block (ram,0x0c5b7e58) */
/* WARNING: Removing unreachable block (ram,0x0c5b7bd4) */
/* WARNING: Removing unreachable block (ram,0x0c5b7bdc) */
/* WARNING: Removing unreachable block (ram,0x0c5b7af2) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b02) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b1c) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b20) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b2a) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b2c) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b2e) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b32) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b5a) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b62) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b36) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b3c) */
/* WARNING: Removing unreachable block (ram,0x0c5b7ea0) */
/* WARNING: Removing unreachable block (ram,0x0c5b7f00) */
/* WARNING: Removing unreachable block (ram,0x0c5b7f06) */
/* WARNING: Removing unreachable block (ram,0x0c5b7f0a) */
/* WARNING: Removing unreachable block (ram,0x0c5b7f12) */
/* WARNING: Removing unreachable block (ram,0x0c5b7f14) */
/* WARNING: Removing unreachable block (ram,0x0c5b7f16) */
/* WARNING: Removing unreachable block (ram,0x0c5b7ea6) */
/* WARNING: Removing unreachable block (ram,0x0c5b7eba) */
/* WARNING: Removing unreachable block (ram,0x0c5b7ebc) */
/* WARNING: Removing unreachable block (ram,0x0c5b7ec6) */
/* WARNING: Removing unreachable block (ram,0x0c5b7ec8) */
/* WARNING: Removing unreachable block (ram,0x0c5b7eca) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b6a) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b6e) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b44) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b58) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b74) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b7a) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b82) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b86) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b90) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b92) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b94) */
/* WARNING: Removing unreachable block (ram,0x0c5b7b98) */
/* WARNING: Removing unreachable block (ram,0x0c5b7bac) */
/* WARNING: Removing unreachable block (ram,0x0c5b7bae) */
/* WARNING: Removing unreachable block (ram,0x0c5b7bb8) */
/* WARNING: Removing unreachable block (ram,0x0c5b7bba) */
/* WARNING: Removing unreachable block (ram,0x0c5b7bbc) */
/* WARNING: Removing unreachable block (ram,0x0c5b7bc0) */
/* WARNING: Removing unreachable block (ram,0x0c5b7af8) */
/* WARNING: Removing unreachable block (ram,0x0c5b7a96) */
/* WARNING: Removing unreachable block (ram,0x0c5b7ac6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_reminder_notify_procedural_tasks_start_specified_level(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *unaff_r6;
  int *piVar10;
  undefined1 auStack_a8 [32];
  int iStack_88;
  int iStack_84;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  int *piStack_24;
  
  puVar1 = _DAT_0c5b7cf4;
  if ((char)*param_2 != '\x02') {
    return;
  }
  if ((short)param_2[2] == 0x204) {
    if ((short)param_2[3] != 8) {
      return;
    }
    piVar10 = (int *)*_DAT_0c5b7cf4;
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)func_0x0c9c1e5c(0x98);
      if (piVar10 != (int *)0x0) {
        piStack_24 = piVar10;
        func_0x0c55d7f8(piVar10,_DAT_0c5b7f64);
        piVar10 = piStack_24;
      }
      piVar2 = _DAT_0c5b7f68;
      *puVar1 = piVar10;
      if ((int *)piVar2[1] != (int *)0x0) {
        piVar8 = piVar2 + 1;
        unaff_r6 = (int *)piVar2[1];
        do {
          if (piVar10 < (int *)unaff_r6[4]) {
            piVar6 = (int *)*unaff_r6;
            piVar8 = unaff_r6;
            if (piVar6 == (int *)0x0) goto LAB_0c5b7d4a;
          }
          else {
            if (piVar10 == (int *)unaff_r6[4]) {
              if (*piVar8 != 0) goto LAB_0c5b7abc;
              goto LAB_0c5b7d4a;
            }
            piVar6 = (int *)unaff_r6[1];
            piVar8 = unaff_r6 + 1;
            if (piVar6 == (int *)0x0) {
              piVar8 = unaff_r6 + 1;
              goto LAB_0c5b7d4a;
            }
          }
          unaff_r6 = piVar6;
        } while( true );
      }
      unaff_r6 = piVar2 + 1;
      piVar8 = unaff_r6;
LAB_0c5b7d4a:
      piStack_24 = piVar10;
      puVar4 = (undefined4 *)func_0x0c9c1e5c(0x14);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = piStack_24;
      puVar4[2] = unaff_r6;
      *piVar8 = (int)puVar4;
      if (*(int *)*piVar2 != 0) {
        *piVar2 = *(int *)*piVar2;
      }
      unaff_r6 = (int *)*piVar8;
      piVar10 = (int *)piVar2[1];
      *(bool *)(unaff_r6 + 3) = piVar10 == unaff_r6;
      if (piVar10 != unaff_r6) {
        while (piVar8 = (int *)unaff_r6[2], (char)piVar8[3] == '\0') {
          piVar9 = (int *)piVar8[2];
          piVar6 = (int *)*piVar9;
          if (piVar8 == piVar6) {
            piVar6 = (int *)piVar9[1];
            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              if ((int *)*piVar8 != unaff_r6) {
                piVar10 = (int *)piVar8[1];
                iVar5 = *piVar10;
                piVar8[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar8;
                  piVar9 = (int *)piVar8[2];
                }
                piVar10[2] = (int)piVar9;
                if (piVar8 == (int *)*piVar9) {
                  *piVar9 = (int)piVar10;
                }
                else {
                  piVar9[1] = (int)piVar10;
                }
                *piVar10 = (int)piVar8;
                piVar8[2] = (int)piVar10;
                unaff_r6 = piVar8;
              }
              piVar10 = *(int **)(unaff_r6[2] + 8);
              *(undefined1 *)(unaff_r6[2] + 0xc) = 1;
              iVar7 = *piVar10;
              *(undefined1 *)(piVar10 + 3) = 0;
              iVar5 = *(int *)(iVar7 + 4);
              *piVar10 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar10;
              }
              piVar8 = (int *)piVar10[2];
              *(int **)(iVar7 + 8) = piVar8;
              if (piVar10 == (int *)*piVar8) {
                *piVar8 = iVar7;
              }
              else {
                piVar8[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar10;
              piVar10[2] = iVar7;
              break;
            }
          }
          else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar8 == unaff_r6) {
              iVar5 = unaff_r6[1];
              *piVar8 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar8;
                piVar9 = (int *)piVar8[2];
              }
              unaff_r6[2] = (int)piVar9;
              if (piVar8 == (int *)*piVar9) {
                *piVar9 = (int)unaff_r6;
              }
              else {
                piVar9[1] = (int)unaff_r6;
              }
              unaff_r6[1] = (int)piVar8;
              piVar8[2] = (int)unaff_r6;
              unaff_r6 = piVar8;
            }
            iVar7 = *(int *)(unaff_r6[2] + 8);
            *(undefined1 *)(unaff_r6[2] + 0xc) = 1;
            piVar10 = *(int **)(iVar7 + 4);
            *(undefined1 *)(iVar7 + 0xc) = 0;
            iVar5 = *piVar10;
            *(int *)(iVar7 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar7;
            }
            piVar8 = *(int **)(iVar7 + 8);
            piVar10[2] = (int)piVar8;
            if (iVar7 == *piVar8) {
              *piVar8 = (int)piVar10;
            }
            else {
              piVar8[1] = (int)piVar10;
            }
            *piVar10 = iVar7;
            *(int **)(iVar7 + 8) = piVar10;
            break;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar10 == piVar9;
          *(undefined1 *)(piVar6 + 3) = 1;
          if (piVar10 == piVar9) break;
          unaff_r6 = piVar9;
        }
      }
      piVar10 = (int *)*puVar1;
      piVar2[2] = piVar2[2] + 1;
    }
LAB_0c5b7abc:
    iVar7 = 1;
    iVar5 = 0x20;
    uStack_2c = 0xc5b7ac7;
  }
  else {
    if ((short)param_2[2] != 0x90a) {
      return;
    }
    func_0x0ca4ef40(6,0,_DAT_0c5b7cec,_DAT_0c5b7ce8);
    puVar1 = _DAT_0c5b7cf4;
    *(undefined2 *)(param_1 + 6) = 0;
    piVar10 = (int *)*puVar1;
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)func_0x0c9c1e5c(0x98);
      if (piVar10 != (int *)0x0) {
        func_0x0c55d7f8(piVar10,_DAT_0c5b7cf0);
      }
      piVar2 = _DAT_0c5b7cf8;
      *puVar1 = piVar10;
      if ((int *)piVar2[1] != (int *)0x0) {
        param_1 = piVar2 + 1;
        param_2 = (int *)piVar2[1];
        do {
          if (piVar10 < (int *)param_2[4]) {
            piVar8 = (int *)*param_2;
            param_1 = param_2;
            if (piVar8 == (int *)0x0) goto LAB_0c5b7c18;
          }
          else {
            if (piVar10 == (int *)param_2[4]) {
              if (*param_1 != 0) goto LAB_0c5b7a86;
              goto LAB_0c5b7c18;
            }
            piVar8 = (int *)param_2[1];
            param_1 = param_2 + 1;
            if (piVar8 == (int *)0x0) {
              param_1 = param_2 + 1;
              goto LAB_0c5b7c18;
            }
          }
          param_2 = piVar8;
        } while( true );
      }
      param_2 = piVar2 + 1;
      param_1 = param_2;
LAB_0c5b7c18:
      puVar4 = (undefined4 *)func_0x0c9c1e5c(0x14);
      puVar4[2] = param_2;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = piVar10;
      *param_1 = (int)puVar4;
      if (*(int *)*piVar2 != 0) {
        *piVar2 = *(int *)*piVar2;
      }
      piVar10 = (int *)*param_1;
      param_2 = (int *)piVar2[1];
      *(bool *)(piVar10 + 3) = param_2 == piVar10;
      if (param_2 != piVar10) {
        param_1 = (int *)0x1;
        while (piVar8 = (int *)piVar10[2], (char)piVar8[3] == '\0') {
          piVar9 = (int *)piVar8[2];
          piVar6 = (int *)*piVar9;
          if (piVar8 == piVar6) {
            piVar6 = (int *)piVar9[1];
            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              if ((int *)*piVar8 != piVar10) {
                piVar10 = (int *)piVar8[1];
                iVar5 = *piVar10;
                piVar8[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar8;
                  piVar9 = (int *)piVar8[2];
                }
                piVar10[2] = (int)piVar9;
                if (piVar8 == (int *)*piVar9) {
                  *piVar9 = (int)piVar10;
                }
                else {
                  piVar9[1] = (int)piVar10;
                }
                *piVar10 = (int)piVar8;
                piVar8[2] = (int)piVar10;
                piVar10 = piVar8;
              }
              param_2 = (int *)0x1;
              piVar8 = *(int **)(piVar10[2] + 8);
              *(undefined1 *)(piVar10[2] + 0xc) = 1;
              iVar7 = *piVar8;
              *(undefined1 *)(piVar8 + 3) = 0;
              iVar5 = *(int *)(iVar7 + 4);
              *piVar8 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar8;
              }
              piVar10 = (int *)piVar8[2];
              *(int **)(iVar7 + 8) = piVar10;
              if (piVar8 == (int *)*piVar10) {
                *piVar10 = iVar7;
              }
              else {
                piVar10[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar8;
              piVar8[2] = iVar7;
              break;
            }
          }
          else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar8 == piVar10) {
              iVar5 = piVar10[1];
              *piVar8 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar8;
                piVar9 = (int *)piVar8[2];
              }
              piVar10[2] = (int)piVar9;
              if (piVar8 == (int *)*piVar9) {
                *piVar9 = (int)piVar10;
              }
              else {
                piVar9[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar8;
              piVar8[2] = (int)piVar10;
              piVar10 = piVar8;
            }
            param_2 = (int *)0x1;
            iVar7 = *(int *)(piVar10[2] + 8);
            *(undefined1 *)(piVar10[2] + 0xc) = 1;
            piVar10 = *(int **)(iVar7 + 4);
            *(undefined1 *)(iVar7 + 0xc) = 0;
            iVar5 = *piVar10;
            *(int *)(iVar7 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar7;
            }
            piVar8 = *(int **)(iVar7 + 8);
            piVar10[2] = (int)piVar8;
            if (iVar7 == *piVar8) {
              *piVar8 = (int)piVar10;
            }
            else {
              piVar8[1] = (int)piVar10;
            }
            *piVar10 = iVar7;
            *(int **)(iVar7 + 8) = piVar10;
            break;
          }
          *(char *)(piVar8 + 3) = '\x01';
          *(bool *)(piVar9 + 3) = param_2 == piVar9;
          *(char *)(piVar6 + 3) = '\x01';
          if (param_2 == piVar9) break;
          piVar10 = piVar9;
        }
      }
      piVar10 = (int *)*puVar1;
      piVar2[2] = piVar2[2] + 1;
    }
LAB_0c5b7a86:
    iVar7 = 0;
    iVar5 = 0x18;
    uStack_2c = 0xc5b7a91;
    unaff_r6 = piVar10;
  }
  piStack_3c = param_2;
  piStack_38 = param_1;
  piStack_34 = unaff_r6;
  puStack_30 = auStack_28;
  func_0x0c596e18(auStack_a8,0,0x68);
  iVar3 = func_0x0ca29b30(piVar10[1],auStack_a8);
  if ((iVar3 == 0) &&
     (((iStack_6c != piVar10[0x21] || iStack_70 != piVar10[0x20] || (iStack_68 != piVar10[0x22])) ||
      (iStack_84 != piVar10[0x25] || iStack_88 != piVar10[0x24])))) {
    func_0x0c55d830(piVar10);
    piVar10[0x20] = iStack_70;
    piVar10[0x21] = iStack_6c;
    piVar10[0x24] = iStack_88;
    piVar10[0x25] = iStack_84;
    piVar10[0x22] = iStack_68;
  }
  if (iVar5 - 1U < 0x22) {
                    /* WARNING: Could not recover jumptable at 0x0c55eb30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(byte *)(iVar5 + 0xc55eb33) * 2 + 0xc55eb34))();
    return;
  }
  func_0x0ca4ef40(4,0,_DAT_0c55ec38,_DAT_0c55ec30,iVar5);
  if (iVar7 != 0) {
    func_0x0ca4ef40(6,0,_DAT_0c55ec34,_DAT_0c55ec30,iVar5,iVar7);
    func_0x0c55e674(piVar10,iVar5,iVar7);
    *(undefined1 *)(piVar10 + 0x1f) = 1;
  }
  return;
}


