// ease_in_out @ 0xc39c0ae  (thumb)

void ease_in_out(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int unaff_r5;
  int iVar8;
  bool bVar9;
  undefined4 uStack_4;
  
  iVar8 = unaff_r5 + 0x268;
  pbVar6 = param_3;
  uStack_4 = param_2;
  FUN_0c078bfa(param_1 + 0x280);
  iVar3 = miwear_media_session_player_control(iVar8,&uStack_4);
  if (iVar3 != 0) {
    pbVar4 = (byte *)reminder_on_dnd_mode(iVar8,&uStack_4);
    bVar1 = *pbVar4;
    bVar9 = (bVar1 & 1) == 0;
    if (bVar9) {
      pbVar6 = (byte *)(uint)(bVar1 >> 1);
    }
    bVar2 = *param_3;
    if (!bVar9) {
      pbVar6 = *(byte **)(pbVar4 + 4);
    }
    if ((bVar2 & 1) == 0) {
      pbVar7 = (byte *)(uint)(bVar2 >> 1);
    }
    else {
      pbVar7 = *(byte **)(param_3 + 4);
    }
    if (pbVar7 == pbVar6) {
      if ((bVar1 & 1) == 0) {
        pbVar4 = pbVar4 + 1;
      }
      else {
        pbVar4 = *(byte **)(pbVar4 + 8);
      }
      if ((bVar2 & 1) == 0) {
        pbVar7 = param_3 + 1;
      }
      else {
        pbVar7 = *(byte **)(param_3 + 8);
      }
      if ((bVar1 & 1) == 0) {
        pbVar7 = pbVar7 + -1;
        pbVar6 = pbVar4 + (int)pbVar6;
        for (; pbVar4 != pbVar6; pbVar4 = pbVar4 + 1) {
          pbVar7 = pbVar7 + 1;
          if (*pbVar4 != *pbVar7) goto LAB_0c39c152;
        }
        goto LAB_0c39c12e;
      }
      iVar3 = FUN_0c06ee02();
      if (iVar3 == 0) goto LAB_0c39c12e;
    }
  }
LAB_0c39c152:
  uVar5 = reminder_on_dnd_mode(iVar8,&uStack_4);
  FUN_0c477d7a(uVar5,param_3);
LAB_0c39c12e:
  if ((*(int *)(*(int *)(unaff_r5 + 0x264) + 0x1c) == 0) && (*(char *)(unaff_r5 + 0x27c) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x27c) = 1;
  }
  FUN_0c03cc28(param_1 + 0x280);
  return;
}


