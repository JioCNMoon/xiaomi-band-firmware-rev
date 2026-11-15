// sport_list_widget_update @ 0xc16e190  (thumb)

undefined8 sport_list_widget_update(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *extraout_r1;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 *in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  
  uVar18 = sport_record_list_data_release();
  iVar4 = (int)((ulonglong)uVar18 >> 0x20);
  iVar2 = (int)uVar18;
  iVar13 = (int)in_stack_00000000 >> 0x1f;
  if ((((iVar4 == -1) && ((*(uint *)(iVar2 + 4) & 0xffff0900) == 0x20900)) &&
      ((int)((uint)*(byte *)(*(int *)(iVar2 + 0x18) + 0x3b) << 0x1c) < 0)) &&
     ((puVar11 = (undefined4 *)**(undefined4 **)(iVar2 + 0x1c),
      (*(undefined4 **)(iVar2 + 0x1c))[1] == 0 &&
      (iStack_2c = (int)puVar11 >> 0x1f, puStack_30 = puVar11,
      -1 < (int)puVar11 && puVar11 == *(undefined4 **)(iVar2 + 0x30))))) {
    uVar9 = (int)in_stack_00000000 + (int)puVar11;
    iVar15 = iStack_2c + iVar13 + (uint)CARRY4((uint)in_stack_00000000,(uint)puVar11);
    if ((int)(uint)(uVar9 < 0x80000000) <= iVar15) goto LAB_0c16e2a4;
    puStack_34 = (undefined4 *)0xffffffff;
    if ((int)(uint)(*(uint *)(iVar2 + 0x28) < uVar9) <= -iVar15) {
LAB_0c16e1fc:
      if (in_stack_00000008 == 0) {
LAB_0c16e200:
        puStack_34 = puVar11;
        puVar6 = (undefined4 *)((int)puStack_34 * 8 - in_stack_00000004);
        puVar11 = (undefined4 *)(in_stack_00000004 + -8);
        for (iVar13 = 0; iVar13 < (int)in_stack_00000000; iVar13 = iVar13 + 1) {
          puVar5 = puVar11 + 2;
          piVar7 = (int *)*puVar5;
          uVar3 = puVar11[3];
          iVar16 = *(int *)(iVar2 + 0x2c);
          iVar12 = (int)puVar5 + (int)puVar6;
          puStack_34 = puVar6;
          if (0xfffffff4 < uVar3) {
            puStack_34 = (undefined4 *)*piVar7;
          }
          if (0xfffffff4 < uVar3) {
            puStack_34 = (undefined4 *)((int)puStack_34 + 1);
            *piVar7 = (int)puStack_34;
          }
          *(int **)(iVar16 + iVar12) = piVar7;
          *(uint *)(iVar16 + iVar12 + 4) = uVar3;
          puVar11 = puVar5;
        }
      }
      else if (0 < (int)in_stack_00000000) {
        func_0x0c434b28(*(int *)(iVar2 + 0x2c) + (int)in_stack_00000000 * 8,*(int *)(iVar2 + 0x2c),
                        (int)puVar11 << 3);
        puStack_34 = (undefined4 *)0x0;
        puVar11 = puStack_34;
        goto LAB_0c16e200;
      }
      puVar8 = *(uint **)(iVar2 + 0x1c);
      *(uint *)(iVar2 + 0x30) = uVar9;
      *puVar8 = uVar9;
      puVar8[1] = 0;
LAB_0c16e272:
      FUN_0c14c0d0(param_1,puStack_34,iVar2,iVar4);
      if (iVar15 == (int)uVar9 >> 0x1f) {
        iVar13 = 0;
      }
      else {
        uVar18 = func_0x0c48607c(uVar9,iVar15);
        uVar3 = (uint)((ulonglong)uVar18 >> 0x20);
        uVar9 = 0;
        uVar10 = uVar3 & 0x7fffffff;
        if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)((uint)uVar18 == 0)) {
          iVar13 = uVar3 + 0x8007fff4;
          uVar9 = (uint)uVar18;
        }
        else {
          iVar13 = -0xc;
        }
      }
      goto LAB_0c16e288;
    }
    uVar18 = on_language_changed(param_1,iVar2,uVar9);
    puStack_34 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) goto LAB_0c16e1fc;
  }
  else {
LAB_0c16e2a4:
    uVar18 = sport_record_notify_handler(param_1,&puStack_30,iVar2,iVar4);
    puStack_34 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) {
      uVar9 = (int)in_stack_00000000 + (int)puStack_30;
      iVar15 = iStack_2c + iVar13 + (uint)CARRY4((uint)in_stack_00000000,(uint)puStack_30);
      if (iVar15 < 0x200000) {
        puVar11 = (undefined4 *)iStack_2c;
        puVar6 = puStack_30;
        if (in_stack_00000008 == 0) {
LAB_0c16e332:
          puVar5 = (undefined4 *)(in_stack_00000004 + -8);
          puVar14 = puVar6;
          do {
            puStack_34 = puVar11;
            if ((int)in_stack_00000000 <= (int)puVar14 - (int)puVar6) goto LAB_0c16e2e0;
            puVar1 = puVar5 + 2;
            piVar7 = (int *)*puVar1;
            uVar3 = puVar5[3];
            if (0xfffffff4 < uVar3) {
              *piVar7 = *piVar7 + 1;
            }
            iVar13 = on_language_changed(param_1,puVar1,iVar2,iVar4,puVar14,puStack_34,piVar7,uVar3)
            ;
            bVar17 = (undefined4 *)0xfffffffe < puVar14;
            puVar14 = (undefined4 *)((int)puVar14 + 1);
            puVar11 = (undefined4 *)((int)puStack_34 + (uint)bVar17);
            puVar5 = puVar1;
            puStack_34 = puVar1;
          } while (-1 < iVar13);
        }
        else {
          puVar5 = in_stack_00000000;
          if ((int)in_stack_00000000 < 1) {
LAB_0c16e2e0:
            if (iVar15 != (int)uVar9 >> 0x1f) {
              uVar18 = func_0x0c48607c(uVar9,iVar15);
              puVar5 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
            }
            uVar18 = FUN_0c14ac8a(param_1,puVar5,iVar2,iVar4,0x32);
            puStack_34 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
            if (-1 < (int)uVar18) goto LAB_0c16e272;
          }
          else {
            uVar18 = real_time_screen_main_one
                               (param_1,0,iVar2,iVar4,in_stack_00000000,iVar13,0,0,puStack_30,
                                iStack_2c,0xffffffff);
            puStack_34 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 == 0) {
              puVar11 = (undefined4 *)0x0;
              puVar6 = (undefined4 *)0x0;
              goto LAB_0c16e332;
            }
          }
        }
      }
      else {
        FUN_0c14d222(param_1,0x2c66357a);
        puStack_34 = extraout_r1;
      }
    }
  }
  FUN_0c14c0d0(param_1,puStack_34,iVar2,iVar4);
  uVar9 = 0;
  iVar13 = 6;
LAB_0c16e288:
  return CONCAT44(iVar13,uVar9);
}


