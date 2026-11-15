// on_create @ 0xc1827a0  (thumb)

undefined4 on_create(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  int iStack_94;
  int *piStack_8c;
  int aiStack_88 [5];
  undefined1 auStack_74 [20];
  undefined1 auStack_60 [44];
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  uStack_8 = param_3;
  iStack_c = param_2;
  iVar3 = 0;
  piStack_8c = &iStack_c;
LAB_0c1827be:
  do {
    iVar4 = *piStack_8c;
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
      iStack_94 = iVar3 + 1;
      puVar5 = (undefined *)param_1[4];
      if (puVar5 == (undefined *)0x0) {
        puVar5 = &UNK_0c1fffef;
      }
      aiStack_88[iVar3 * 5] = 0;
      aiStack_88[iVar3 * 5 + 1] = 0;
      aiStack_88[iVar3 * 5 + 2] = 0;
      iVar4 = param_1[3];
      *(undefined **)(auStack_74 + iVar3 * 0x14 + -4) = puVar5;
      iVar6 = piStack_8c[1];
      *(int *)(auStack_74 + iVar3 * 0x14 + -8) = iVar4;
      iVar4 = edit_request_take_snapshot(aiStack_88 + iVar3 * 5,iVar6);
      piStack_8c = piStack_8c + 2;
      goto code_r0x0c182830;
    case 2:
      if (iVar3 < 4) {
        iStack_94 = iVar3 + 1;
        puVar5 = (undefined *)param_1[4];
        if (puVar5 == (undefined *)0x0) {
          puVar5 = &UNK_0c1fffef;
        }
        aiStack_88[iVar3 * 5] = 0;
        aiStack_88[iVar3 * 5 + 1] = 0;
        aiStack_88[iVar3 * 5 + 2] = 0;
        iVar4 = param_1[3];
        *(undefined **)(auStack_74 + iVar3 * 0x14 + -4) = puVar5;
        iVar6 = piStack_8c[1];
        *(int *)(auStack_74 + iVar3 * 0x14 + -8) = iVar4;
        iVar4 = delete_btn_event_cb(aiStack_88 + iVar3 * 5,iVar6);
        piStack_8c = piStack_8c + 2;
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
          puVar5 = (undefined *)param_1[4];
          iVar6 = iVar3 + -2;
          iVar8 = iVar6 * 0x14;
          if (puVar5 == (undefined *)0x0) {
            puVar5 = &UNK_0c1fffef;
          }
          iVar7 = iVar3 + -1;
          iVar1 = iVar3 * 0x14;
          iVar2 = param_1[3];
          aiStack_88[iVar3 * 5] = 0;
          *(int *)(auStack_74 + iVar1 + -8) = iVar2;
          aiStack_88[iVar3 * 5 + 2] = 0;
          *(undefined **)(auStack_74 + iVar1 + -4) = puVar5;
          aiStack_88[iVar3 * 5 + 1] = 0;
          iVar4 = get_watchface_resource
                            (auStack_60 + iVar8,aiStack_88[iVar6 * 5 + 2],aiStack_88[iVar6 * 5],
                             aiStack_88[iVar7 * 5 + 2],aiStack_88[iVar7 * 5],iVar4 + -3);
          if (iVar4 != 0) {
            iStack_94 = iVar3 + 1;
            goto LAB_0c182982;
          }
          sleep_mode_reminder_lvx_event_cb(aiStack_88 + iVar6 * 5);
          sleep_mode_reminder_lvx_event_cb(auStack_74 + iVar8);
          iVar4 = aiStack_88[iVar3 * 5 + 1];
          iVar2 = aiStack_88[iVar3 * 5 + 2];
          uVar9 = *(undefined4 *)(auStack_74 + iVar1 + -8);
          aiStack_88[iVar6 * 5] = aiStack_88[iVar3 * 5];
          aiStack_88[iVar6 * 5 + 1] = iVar4;
          aiStack_88[iVar6 * 5 + 2] = iVar2;
          *(undefined4 *)(auStack_74 + iVar8 + -8) = uVar9;
          *(undefined4 *)(auStack_74 + iVar8 + -4) = *(undefined4 *)(auStack_74 + iVar1 + -4);
          iVar3 = iVar7;
          piStack_8c = piStack_8c + 1;
          goto LAB_0c1827be;
        }
        uVar9 = 0x50c;
      }
      break;
    case 6:
      if (iVar3 != 0) {
        iVar4 = app_widget_on_click_event(aiStack_88 + (iVar3 + -1) * 5);
        iStack_94 = iVar3;
        piStack_8c = piStack_8c + 1;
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
      iVar3 = watchface_trial_update_current(param_1,aiStack_88[0]);
      if (iVar3 == 0) {
        func_0x0c4349f0(param_1[2],aiStack_88[2],aiStack_88[0] << 2);
        *param_1 = aiStack_88[0];
        uVar9 = 0;
      }
      else {
        uVar9 = 0xffffffff;
      }
      sleep_mode_reminder_lvx_event_cb(aiStack_88);
      return uVar9;
    }
    func_0x0c064b8a(0x2c667563,uVar9,0);
LAB_0c1827f0:
    puVar5 = (undefined *)param_1[4];
    if (puVar5 == (undefined *)0x0) {
      puVar5 = &UNK_0c1fffef;
    }
    aiStack_88[iVar3 * 5] = 0;
    aiStack_88[iVar3 * 5 + 1] = 0;
    aiStack_88[iVar3 * 5 + 2] = 0;
    iVar4 = param_1[3];
    *(undefined **)(auStack_74 + iVar3 * 0x14 + -4) = puVar5;
    iVar6 = piStack_8c[1];
    *(int *)(auStack_74 + iVar3 * 0x14 + -8) = iVar4;
    iVar4 = list_get_view_type(aiStack_88 + iVar3 * 5,iVar6);
    iStack_94 = iVar3 + 1;
    piStack_8c = piStack_8c + 2;
code_r0x0c182830:
    iVar3 = iStack_94;
    if (iVar4 != 0) {
LAB_0c182982:
      iVar3 = 0;
      piVar10 = aiStack_88;
      do {
        sleep_mode_reminder_lvx_event_cb(piVar10);
        iVar3 = iVar3 + 1;
        piVar10 = piVar10 + 5;
      } while (iStack_94 != iVar3);
      return 0xffffffff;
    }
  } while( true );
}


