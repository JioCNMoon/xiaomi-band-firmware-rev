// lvx_reminder_notify_procedural_tasks_start_specified_level @ 0xc5b6179  (thumb)

/* WARNING: Possible PIC construction at 0x0c5b61aa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5b61ae) */
/* WARNING: Removing unreachable block (ram,0x0c5b62ec) */
/* WARNING: Removing unreachable block (ram,0x0c5b62f6) */
/* WARNING: Removing unreachable block (ram,0x0c5b62fc) */
/* WARNING: Removing unreachable block (ram,0x0c5b631c) */
/* WARNING: Removing unreachable block (ram,0x0c5b6308) */
/* WARNING: Removing unreachable block (ram,0x0c5b630c) */
/* WARNING: Removing unreachable block (ram,0x0c5b63f4) */
/* WARNING: Removing unreachable block (ram,0x0c5b6406) */
/* WARNING: Removing unreachable block (ram,0x0c5b6410) */
/* WARNING: Removing unreachable block (ram,0x0c5b63f6) */
/* WARNING: Removing unreachable block (ram,0x0c5b6400) */
/* WARNING: Removing unreachable block (ram,0x0c5b6312) */
/* WARNING: Removing unreachable block (ram,0x0c5b6322) */
/* WARNING: Removing unreachable block (ram,0x0c5b633e) */
/* WARNING: Removing unreachable block (ram,0x0c5b6342) */
/* WARNING: Removing unreachable block (ram,0x0c5b634e) */
/* WARNING: Removing unreachable block (ram,0x0c5b6350) */
/* WARNING: Removing unreachable block (ram,0x0c5b6352) */
/* WARNING: Removing unreachable block (ram,0x0c5b6356) */
/* WARNING: Removing unreachable block (ram,0x0c5b6380) */
/* WARNING: Removing unreachable block (ram,0x0c5b6388) */
/* WARNING: Removing unreachable block (ram,0x0c5b635c) */
/* WARNING: Removing unreachable block (ram,0x0c5b6360) */
/* WARNING: Removing unreachable block (ram,0x0c5b642c) */
/* WARNING: Removing unreachable block (ram,0x0c5b64aa) */
/* WARNING: Removing unreachable block (ram,0x0c5b64b0) */
/* WARNING: Removing unreachable block (ram,0x0c5b64b4) */
/* WARNING: Removing unreachable block (ram,0x0c5b64bc) */
/* WARNING: Removing unreachable block (ram,0x0c5b64be) */
/* WARNING: Removing unreachable block (ram,0x0c5b64c0) */
/* WARNING: Removing unreachable block (ram,0x0c5b6432) */
/* WARNING: Removing unreachable block (ram,0x0c5b6446) */
/* WARNING: Removing unreachable block (ram,0x0c5b6448) */
/* WARNING: Removing unreachable block (ram,0x0c5b6452) */
/* WARNING: Removing unreachable block (ram,0x0c5b6454) */
/* WARNING: Removing unreachable block (ram,0x0c5b6456) */
/* WARNING: Removing unreachable block (ram,0x0c5b6390) */
/* WARNING: Removing unreachable block (ram,0x0c5b6394) */
/* WARNING: Removing unreachable block (ram,0x0c5b6366) */
/* WARNING: Removing unreachable block (ram,0x0c5b637e) */
/* WARNING: Removing unreachable block (ram,0x0c5b639a) */
/* WARNING: Removing unreachable block (ram,0x0c5b63a0) */
/* WARNING: Removing unreachable block (ram,0x0c5b63a8) */
/* WARNING: Removing unreachable block (ram,0x0c5b63ac) */
/* WARNING: Removing unreachable block (ram,0x0c5b63b6) */
/* WARNING: Removing unreachable block (ram,0x0c5b63b8) */
/* WARNING: Removing unreachable block (ram,0x0c5b63ba) */
/* WARNING: Removing unreachable block (ram,0x0c5b63be) */
/* WARNING: Removing unreachable block (ram,0x0c5b63d2) */
/* WARNING: Removing unreachable block (ram,0x0c5b63d4) */
/* WARNING: Removing unreachable block (ram,0x0c5b63de) */
/* WARNING: Removing unreachable block (ram,0x0c5b63e0) */
/* WARNING: Removing unreachable block (ram,0x0c5b63e2) */
/* WARNING: Removing unreachable block (ram,0x0c5b63e6) */
/* WARNING: Removing unreachable block (ram,0x0c5b6318) */
/* WARNING: Removing unreachable block (ram,0x0c5b61b6) */
/* WARNING: Removing unreachable block (ram,0x0c55eb6a) */
/* WARNING: Removing unreachable block (ram,0x0c55eb6e) */
/* WARNING: Removing unreachable block (ram,0x0c55eb8e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_reminder_notify_procedural_tasks_start_specified_level
               (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_r4;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  undefined1 auStack_a0 [32];
  int iStack_80;
  int iStack_7c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int *piStack_34;
  uint uStack_30;
  uint *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar10 = _DAT_0c5b6414;
  if ((((*param_2 != '\x02') || (-1 < *(int *)(param_2 + 200) << 0x13)) ||
      (*(short *)(param_2 + 8) != 0x204)) || (*(short *)(param_2 + 0xc) != 2)) {
    return;
  }
  uVar8 = *_DAT_0c5b6414;
  uStack_20 = param_4;
  if (uVar8 == 0) {
    uVar8 = func_0x0c9c1e5c(0x98);
    if (uVar8 != 0) {
      func_0x0c55d7f8(uVar8,_DAT_0c5b6418);
    }
    piVar1 = _DAT_0c5b641c;
    *puVar10 = uVar8;
    if ((int *)piVar1[1] != (int *)0x0) {
      piVar9 = piVar1 + 1;
      unaff_r4 = (int *)piVar1[1];
      do {
        if (uVar8 < (uint)unaff_r4[4]) {
          piVar6 = (int *)*unaff_r4;
          piVar9 = unaff_r4;
          if (piVar6 == (int *)0x0) goto LAB_0c5b6202;
        }
        else {
          if (uVar8 == unaff_r4[4]) {
            if (*piVar9 != 0) goto SUB_0c55ead4;
            goto LAB_0c5b6202;
          }
          piVar6 = (int *)unaff_r4[1];
          piVar9 = unaff_r4 + 1;
          if (piVar6 == (int *)0x0) {
            piVar9 = unaff_r4 + 1;
            goto LAB_0c5b6202;
          }
        }
        unaff_r4 = piVar6;
      } while( true );
    }
    unaff_r4 = piVar1 + 1;
    piVar9 = unaff_r4;
LAB_0c5b6202:
    puVar3 = (undefined4 *)func_0x0c9c1e5c(0x14);
    puVar3[2] = unaff_r4;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[4] = uVar8;
    *piVar9 = (int)puVar3;
    if (*(int *)*piVar1 != 0) {
      *piVar1 = *(int *)*piVar1;
    }
    unaff_r4 = (int *)*piVar9;
    piVar9 = (int *)piVar1[1];
    *(bool *)(unaff_r4 + 3) = piVar9 == unaff_r4;
    if (piVar9 != unaff_r4) {
      while (piVar6 = (int *)unaff_r4[2], (char)piVar6[3] == '\0') {
        piVar7 = (int *)piVar6[2];
        piVar4 = (int *)*piVar7;
        if (piVar6 == piVar4) {
          piVar4 = (int *)piVar7[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            if ((int *)*piVar6 != unaff_r4) {
              piVar9 = (int *)piVar6[1];
              iVar2 = *piVar9;
              piVar6[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar6;
                piVar7 = (int *)piVar6[2];
              }
              piVar9[2] = (int)piVar7;
              if (piVar6 == (int *)*piVar7) {
                *piVar7 = (int)piVar9;
              }
              else {
                piVar7[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar6;
              piVar6[2] = (int)piVar9;
              unaff_r4 = piVar6;
            }
            piVar9 = *(int **)(unaff_r4[2] + 8);
            *(undefined1 *)(unaff_r4[2] + 0xc) = 1;
            iVar5 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar2 = *(int *)(iVar5 + 4);
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
            }
            piVar6 = (int *)piVar9[2];
            *(int **)(iVar5 + 8) = piVar6;
            unaff_r4 = (int *)*piVar6;
            if (piVar9 == unaff_r4) {
              *piVar6 = iVar5;
            }
            else {
              piVar6[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar9;
            piVar9[2] = iVar5;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar6 == unaff_r4) {
            iVar2 = unaff_r4[1];
            *piVar6 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar6;
              piVar7 = (int *)piVar6[2];
            }
            unaff_r4[2] = (int)piVar7;
            if (piVar6 == (int *)*piVar7) {
              *piVar7 = (int)unaff_r4;
            }
            else {
              piVar7[1] = (int)unaff_r4;
            }
            unaff_r4[1] = (int)piVar6;
            piVar6[2] = (int)unaff_r4;
            unaff_r4 = piVar6;
          }
          piVar6 = *(int **)(unaff_r4[2] + 8);
          *(undefined1 *)(unaff_r4[2] + 0xc) = 1;
          piVar9 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar2 = *piVar9;
          piVar6[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar6;
          }
          puVar3 = (undefined4 *)piVar6[2];
          piVar9[2] = (int)puVar3;
          unaff_r4 = (int *)*puVar3;
          if (piVar6 == unaff_r4) {
            *puVar3 = piVar9;
          }
          else {
            puVar3[1] = piVar9;
          }
          *piVar9 = (int)piVar6;
          piVar6[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar9 == piVar7;
        *(undefined1 *)(piVar4 + 3) = 1;
        if (piVar9 == piVar7) break;
        unaff_r4 = piVar7;
      }
    }
    uVar8 = *puVar10;
    piVar1[2] = piVar1[2] + 1;
  }
SUB_0c55ead4:
  uStack_24 = 0xc5b61af;
  piStack_34 = unaff_r4;
  uStack_30 = uVar8;
  puStack_2c = puVar10;
  puStack_28 = (undefined1 *)&uStack_20;
  func_0x0c596e18(auStack_a0,0,0x68);
  iVar2 = func_0x0ca29b30(*(undefined4 *)(uVar8 + 4),auStack_a0);
  if ((iVar2 == 0) &&
     (((iStack_64 != *(int *)(uVar8 + 0x84) || iStack_68 != *(int *)(uVar8 + 0x80) ||
       (iStack_60 != *(int *)(uVar8 + 0x88))) ||
      (iStack_7c != *(int *)(uVar8 + 0x94) || iStack_80 != *(int *)(uVar8 + 0x90))))) {
    func_0x0c55d830(uVar8);
    *(int *)(uVar8 + 0x80) = iStack_68;
    *(int *)(uVar8 + 0x84) = iStack_64;
    *(int *)(uVar8 + 0x90) = iStack_80;
    *(int *)(uVar8 + 0x94) = iStack_7c;
    *(int *)(uVar8 + 0x88) = iStack_60;
  }
                    /* WARNING: Could not recover jumptable at 0x0c55eb30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((uint)bRam0c55eb3d * 2 + 0xc55eb34))();
  return;
}


