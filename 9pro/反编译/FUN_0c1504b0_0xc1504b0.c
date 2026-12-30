// FUN_0c1504b0 @ 0xc1504b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1504b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined4 auStack_40 [3];
  int iStack_34;
  
  FUN_0c14adb0(param_1,auStack_40);
  if (param_5 != 0) {
    deal_release_event(auStack_40,0x2c65e133,param_5);
    if (param_6 != -1) {
      deal_release_event(auStack_40,0x2c705a64,param_6);
    }
    load_slot_position_from_file(auStack_40,10);
    FUN_0c14ea7a(param_1,param_5);
    FUN_0c156150(param_1,extraout_r1,param_3,param_4,0x33);
    FUN_0c156150(param_1,extraout_r1_00,param_3,param_4,0x34);
    if ((int)(param_7 << 0x1e) < 0) goto LAB_0c150548;
  }
  for (piVar16 = *(int **)(*(int *)(param_1 + 0x18) + 0x8c); piVar16 != (int *)0x0;
      piVar16 = (int *)*piVar16) {
    if ((param_7 & 1) == 0) {
      if (piVar16[3] == -1) {
        iVar1 = *(int *)(piVar16[2] + 0x18);
        uVar19 = *(uint *)(iVar1 + (*(uint *)(iVar1 + 0x20) & 0x38) * -4 + -4);
        while (uVar19 != 0) {
          iVar10 = uVar19 + 0x1fffffff;
          iVar11 = iVar1 + 0x38 + iVar10 * 8;
          if (*(int *)(iVar11 + 4) == 0x38) {
            iVar1 = *(int *)(piVar16[2] + 0x1c);
            if ((((((uint)*(byte *)(iVar11 + 3) << 0x18) >> 0x1a & 0x30) == 0) &&
                (*(int *)(iVar1 + iVar10 * 8 + 4) == -7)) &&
               (pcVar17 = (char *)FUN_0c150468(param_1,0,*(undefined4 *)(iVar1 + iVar10 * 8)),
               pcVar17 != (char *)0x0)) {
              pcVar9 = (char *)0x2c65e120;
              if (*pcVar17 != '\0') {
                pcVar9 = pcVar17;
              }
              goto LAB_0c150598;
            }
            break;
          }
          uVar19 = *(uint *)(iVar1 + 0x38 + iVar10 * 8) & 0x3ffffff;
        }
      }
      pcVar17 = (char *)0x0;
      pcVar9 = (char *)0x2c65e120;
LAB_0c150598:
      deal_release_event(auStack_40,0x2c65e133,pcVar9);
      FUN_0c14c12c(param_1,pcVar17);
      iVar10 = piVar16[2];
      iVar1 = FUN_0c14b124(*(undefined2 *)(iVar10 + 6));
      if (iVar1 == 0) {
        deal_release_event(auStack_40,0x2c65e142);
        uStack_4c = 0;
      }
      else {
        iVar1 = *(int *)(iVar10 + 0x28);
        uStack_4c = ((uint)*(byte *)(iVar1 + 0x1a) << 0x1c) >> 0x1f;
        if ((int)((uint)*(byte *)(iVar1 + 0x1a) << 0x1d) < 0) {
          iVar10 = *(int *)(iVar1 + 0x1c);
          iVar11 = piVar16[8];
          pbVar6 = *(byte **)(iVar1 + 0x58);
          if (pbVar6 == (byte *)0x0) {
            iVar18 = -1;
          }
          else {
            iVar12 = *(int *)(iVar1 + 0x54);
            iVar13 = *(int *)(iVar1 + 0x4c);
            uVar19 = 0;
            pbVar7 = pbVar6;
            iVar2 = iVar13;
            while (iVar14 = iVar2, iVar18 = iVar14, pbVar7 < pbVar6 + iVar12) {
              pbVar8 = pbVar7 + 1;
              if (*pbVar7 == 0) {
                iVar2 = FUN_0c14bbf4(&uStack_44,pbVar8,pbVar6 + iVar12);
                uVar5 = uStack_44;
                iVar18 = iVar13;
                if ((iVar2 < 0) || (iVar4 = FUN_0c14bc2c(&iStack_48), iVar4 < 0)) break;
                pbVar8 = pbVar8 + iVar4 + iVar2;
                iVar2 = iStack_48 + iVar14;
              }
              else {
                uVar15 = *pbVar7 - 1;
                uVar5 = uVar15 / 5;
                iVar2 = uVar15 % 5 + iVar14 + -1;
              }
              uVar19 = uVar19 + uVar5;
              pbVar7 = pbVar8;
              iVar18 = iVar14;
              if ((iVar11 - iVar10) - 1U < uVar19) break;
            }
          }
          uVar3 = FUN_0c15047a(param_1,*(undefined4 *)(iVar1 + 0x48));
          deal_release_event(auStack_40,_FUN_0c150738);
          FUN_0c14c12c(param_1,uVar3);
          if (iVar18 != -1) {
            deal_release_event(auStack_40,0x2c705a64,iVar18);
          }
          load_slot_position_from_file(auStack_40,0x29);
        }
      }
      load_slot_position_from_file(auStack_40,10);
      if (uStack_4c != 0) break;
    }
    else {
      param_7 = 0;
    }
  }
LAB_0c150548:
  load_slot_position_from_file(auStack_40,0);
  if (iStack_34 == 0) {
    FUN_0c14ea7a(param_1,auStack_40[0]);
  }
  resource_manager_get_cur_theme_color_group_count(auStack_40);
  FUN_0c156150(param_1,extraout_r1_01,param_3,param_4,0x37);
  return;
}


