// watchface_get_cur_theme_color_count @ 0xc1827a2  (thumb)

undefined4 watchface_get_cur_theme_color_count(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *in_stack_00000000;
  int iStack_84;
  int *piStack_7c;
  int aiStack_78 [5];
  undefined1 auStack_64 [20];
  undefined1 auStack_50 [44];
  
  iVar3 = 0;
  piStack_7c = (int *)&stack0x00000004;
LAB_0c1827be:
  do {
    iVar4 = *piStack_7c;
    switch(iVar4) {
    case 0:
      if (3 < iVar3) {
        uVar9 = 0x4f2;
        break;
      }
      goto LAB_0c1827f0;
    case 1:
      if (3 < iVar3) {
        uVar9 = 0x4f9;
        break;
      }
      iStack_84 = iVar3 + 1;
      puVar5 = (undefined *)in_stack_00000000[4];
      if (puVar5 == (undefined *)0x0) {
        puVar5 = &UNK_0c1fffef;
      }
      aiStack_78[iVar3 * 5] = 0;
      aiStack_78[iVar3 * 5 + 1] = 0;
      aiStack_78[iVar3 * 5 + 2] = 0;
      iVar4 = in_stack_00000000[3];
      *(undefined **)(auStack_64 + iVar3 * 0x14 + -4) = puVar5;
      iVar6 = piStack_7c[1];
      *(int *)(auStack_64 + iVar3 * 0x14 + -8) = iVar4;
      iVar4 = edit_request_take_snapshot(aiStack_78 + iVar3 * 5,iVar6);
      piStack_7c = piStack_7c + 2;
      goto code_r0x0c182830;
    case 2:
      if (iVar3 < 4) {
        iStack_84 = iVar3 + 1;
        puVar5 = (undefined *)in_stack_00000000[4];
        if (puVar5 == (undefined *)0x0) {
          puVar5 = &UNK_0c1fffef;
        }
        aiStack_78[iVar3 * 5] = 0;
        aiStack_78[iVar3 * 5 + 1] = 0;
        aiStack_78[iVar3 * 5 + 2] = 0;
        iVar4 = in_stack_00000000[3];
        *(undefined **)(auStack_64 + iVar3 * 0x14 + -4) = puVar5;
        iVar6 = piStack_7c[1];
        *(int *)(auStack_64 + iVar3 * 0x14 + -8) = iVar4;
        iVar4 = delete_btn_event_cb(aiStack_78 + iVar3 * 5,iVar6);
        piStack_7c = piStack_7c + 2;
        goto code_r0x0c182830;
      }
      uVar9 = 0x500;
      break;
    case 3:
    case 4:
    case 5:
      if (iVar3 < 2) {
        uVar9 = 0x50b;
      }
      else {
        if (iVar3 < 4) {
          puVar5 = (undefined *)in_stack_00000000[4];
          iVar6 = iVar3 + -2;
          iVar8 = iVar6 * 0x14;
          if (puVar5 == (undefined *)0x0) {
            puVar5 = &UNK_0c1fffef;
          }
          iVar7 = iVar3 + -1;
          iVar1 = iVar3 * 0x14;
          iVar2 = in_stack_00000000[3];
          aiStack_78[iVar3 * 5] = 0;
          *(int *)(auStack_64 + iVar1 + -8) = iVar2;
          aiStack_78[iVar3 * 5 + 2] = 0;
          *(undefined **)(auStack_64 + iVar1 + -4) = puVar5;
          aiStack_78[iVar3 * 5 + 1] = 0;
          iVar4 = get_watchface_resource
                            (auStack_50 + iVar8,aiStack_78[iVar6 * 5 + 2],aiStack_78[iVar6 * 5],
                             aiStack_78[iVar7 * 5 + 2],aiStack_78[iVar7 * 5],iVar4 + -3);
          if (iVar4 != 0) {
            iStack_84 = iVar3 + 1;
            goto LAB_0c182982;
          }
          sleep_mode_reminder_lvx_event_cb(aiStack_78 + iVar6 * 5);
          sleep_mode_reminder_lvx_event_cb(auStack_64 + iVar8);
          iVar4 = aiStack_78[iVar3 * 5 + 1];
          iVar2 = aiStack_78[iVar3 * 5 + 2];
          uVar9 = *(undefined4 *)(auStack_64 + iVar1 + -8);
          aiStack_78[iVar6 * 5] = aiStack_78[iVar3 * 5];
          aiStack_78[iVar6 * 5 + 1] = iVar4;
          aiStack_78[iVar6 * 5 + 2] = iVar2;
          *(undefined4 *)(auStack_64 + iVar8 + -8) = uVar9;
          *(undefined4 *)(auStack_64 + iVar8 + -4) = *(undefined4 *)(auStack_64 + iVar1 + -4);
          iVar3 = iVar7;
          piStack_7c = piStack_7c + 1;
          goto LAB_0c1827be;
        }
        uVar9 = 0x50c;
      }
      break;
    case 6:
      if (iVar3 != 0) {
        iVar4 = app_widget_on_click_event(aiStack_78 + (iVar3 + -1) * 5);
        iStack_84 = iVar3;
        piStack_7c = piStack_7c + 1;
        goto code_r0x0c182830;
      }
      uVar9 = 0x51b;
      break;
    case 7:
      if (iVar3 == 1) goto code_r0x0c1829ec;
      uVar9 = 0x526;
      break;
    default:
      func_0x0c064b80();
code_r0x0c1829ec:
      iVar3 = watchface_trial_update_current(in_stack_00000000,aiStack_78[0]);
      if (iVar3 == 0) {
        func_0x0c4349f0(in_stack_00000000[2],aiStack_78[2],aiStack_78[0] << 2);
        *in_stack_00000000 = aiStack_78[0];
        uVar9 = 0;
      }
      else {
        uVar9 = 0xffffffff;
      }
      sleep_mode_reminder_lvx_event_cb(aiStack_78);
      return uVar9;
    }
    func_0x0c064b8a(0x2c667563,uVar9,0);
LAB_0c1827f0:
    puVar5 = (undefined *)in_stack_00000000[4];
    if (puVar5 == (undefined *)0x0) {
      puVar5 = &UNK_0c1fffef;
    }
    aiStack_78[iVar3 * 5] = 0;
    aiStack_78[iVar3 * 5 + 1] = 0;
    aiStack_78[iVar3 * 5 + 2] = 0;
    iVar4 = in_stack_00000000[3];
    *(undefined **)(auStack_64 + iVar3 * 0x14 + -4) = puVar5;
    iVar6 = piStack_7c[1];
    *(int *)(auStack_64 + iVar3 * 0x14 + -8) = iVar4;
    iVar4 = list_get_view_type(aiStack_78 + iVar3 * 5,iVar6);
    iStack_84 = iVar3 + 1;
    piStack_7c = piStack_7c + 2;
code_r0x0c182830:
    iVar3 = iStack_84;
    if (iVar4 != 0) {
LAB_0c182982:
      iVar3 = 0;
      piVar10 = aiStack_78;
      do {
        sleep_mode_reminder_lvx_event_cb(piVar10);
        iVar3 = iVar3 + 1;
        piVar10 = piVar10 + 5;
      } while (iStack_84 != iVar3);
      return 0xffffffff;
    }
  } while( true );
}


