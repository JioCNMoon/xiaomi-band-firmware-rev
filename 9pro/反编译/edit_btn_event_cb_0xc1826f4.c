// edit_btn_event_cb @ 0xc1826f4  (thumb)

undefined4
edit_btn_event_cb(undefined4 *param_1,byte *param_2,int param_3,int param_4,int param_5,uint param_6
                 ,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int aiStack_60 [4];
  undefined1 auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = (uint)*param_2;
  uStack_38 = (uVar3 << 0x1d) >> 0x1f;
  uStack_34 = (uVar3 << 0x1e) >> 0x1f;
  uStack_30 = (uVar3 << 0x1b) >> 0x1f;
  uStack_40 = (uint)param_2[1];
  uStack_3c = (uint)param_2[2];
  iStack_48 = (param_5 << (param_6 & 0xff)) + param_3;
  uStack_44 = param_6;
  if ((param_6 == 1) && ((*param_2 & 0x10) != 0)) {
    uStack_44 = 2;
  }
  uStack_2c = param_7;
  iStack_28 = (uStack_3c + (uStack_40 + 2) * 2) * 4;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  for (puVar4 = param_1; puVar4 != param_1 + uStack_40 * 2; puVar4 = puVar4 + 1) {
    *puVar4 = 0;
  }
  iVar1 = -(uStack_3c * 4 + 7 & 0x7f8);
  iStack_4c = param_3;
  *(int *)((int)aiStack_60 + iVar1 + 4) = param_3 + (param_4 << (param_6 & 0xff));
  *(byte **)((int)aiStack_60 + iVar1) = param_2 + 7;
  *(undefined4 *)((int)aiStack_60 + iVar1 + 8) = 0;
  uVar2 = edit_request_set_theme_handle(&iStack_4c,param_1,auStack_50 + iVar1,0);
  func_0x0c170726(uStack_2c,uStack_24,0);
  return uVar2;
}


