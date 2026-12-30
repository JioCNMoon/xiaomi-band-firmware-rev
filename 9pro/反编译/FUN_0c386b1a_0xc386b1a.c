// FUN_0c386b1a @ 0xc386b1a  (thumb)

void FUN_0c386b1a(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  int aiStack_44 [2];
  byte *pbStack_3c;
  byte *pbStack_38;
  int iStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  byte *pbStack_28;
  byte **ppbStack_24;
  byte **ppbStack_20;
  int *piStack_1c;
  
  aiStack_44[0] = param_1;
  pbStack_3c = param_4;
  pbStack_38 = param_4;
  pbStack_30 = param_4;
  pbStack_2c = param_4;
  pbStack_28 = param_4;
  uVar1 = func_0x0c434888(param_2);
  FUN_0c0781a8(&ppbStack_24,param_2,uVar1);
  FUN_0c394774(&ppbStack_24,&pbStack_30);
  FUN_0c0761d8(&ppbStack_24);
  ppbStack_24 = &pbStack_38;
  ppbStack_20 = &pbStack_3c;
  piStack_1c = aiStack_44;
  iVar4 = (int)pbStack_2c - (int)pbStack_30;
  if (iVar4 == 0xc) {
    if ((int)((uint)*pbStack_30 << 0x1f) < 0) {
      pbVar5 = *(byte **)(pbStack_30 + 8);
    }
    else {
      pbVar5 = pbStack_30 + 1;
    }
    iVar4 = watchface_config_on_watchface_visible_changed(pbVar5);
    if (iVar4 == 0) {
      iVar3 = func_0x0c434888(pbVar5);
      if ((iVar3 == 4) &&
         (iStack_34 = iVar4, func_0x0c4349f0(&iStack_34,pbVar5,4), iStack_34 == 0x656e6f6e)) {
        pbStack_3c = (byte *)0x2;
        uVar1 = 0;
        pbStack_38 = (byte *)0x0;
        uVar2 = uVar1;
        goto LAB_0c386c12;
      }
      iVar4 = func_0x0c434c78(pbVar5,0x2c6eeffc);
      if (iVar4 != 0) {
        FUN_0c386aac(&ppbStack_24,pbVar5);
        goto LAB_0c386bd4;
      }
      pbStack_3c = (byte *)0x2;
      uVar2 = 0;
      pbStack_38 = (byte *)0x0;
    }
    else {
      uVar2 = FUN_0c065b16();
    }
LAB_0c386b8a:
    uVar1 = 1;
  }
  else if (iVar4 == 0x18) {
    pbVar5 = (byte *)((uint)*pbStack_30 << 0x1f);
    bVar8 = (int)pbVar5 < 0;
    if (bVar8) {
      pbVar5 = *(byte **)(pbStack_30 + 8);
    }
    if (!bVar8) {
      pbVar5 = pbStack_30 + 1;
    }
    if ((int)((uint)pbStack_30[0xc] << 0x1f) < 0) {
      pbVar6 = *(byte **)(pbStack_30 + 0x14);
    }
    else {
      pbVar6 = pbStack_30 + 0xd;
    }
    iVar4 = watchface_config_on_watchface_visible_changed(pbVar5);
    if (iVar4 == 0) goto LAB_0c386c66;
    uVar2 = FUN_0c065b16(pbVar5);
    iVar4 = watchface_config_on_watchface_visible_changed(pbVar6);
    if (iVar4 == 0) {
      FUN_0c386aac(&ppbStack_24,pbVar6);
      goto LAB_0c386b8a;
    }
    uVar1 = FUN_0c065b16(pbVar6);
  }
  else if (iVar4 == 0x24) {
    if ((int)((uint)*pbStack_30 << 0x1f) < 0) {
      pbVar5 = *(byte **)(pbStack_30 + 8);
    }
    else {
      pbVar5 = pbStack_30 + 1;
    }
    if ((int)((uint)pbStack_30[0xc] << 0x1f) < 0) {
      pbVar6 = *(byte **)(pbStack_30 + 0x14);
    }
    else {
      pbVar6 = pbStack_30 + 0xd;
    }
    if ((int)((uint)pbStack_30[0x18] << 0x1f) < 0) {
      pbVar7 = *(byte **)(pbStack_30 + 0x20);
    }
    else {
      pbVar7 = pbStack_30 + 0x19;
    }
    iVar4 = watchface_config_on_watchface_visible_changed(pbVar5);
    if ((iVar4 == 0) || (iVar4 = watchface_config_on_watchface_visible_changed(pbVar6), iVar4 == 0))
    goto LAB_0c386c66;
    uVar2 = FUN_0c065b16(pbVar5);
    uVar1 = FUN_0c065b16(pbVar6);
    FUN_0c386aac(&ppbStack_24,pbVar7);
  }
  else {
LAB_0c386bd4:
    uVar1 = 1;
    uVar2 = uVar1;
  }
LAB_0c386c12:
  FUN_0c469070(aiStack_44[0] + 0x224,0x39,uVar2,0);
  renderer_set_widget(aiStack_44[0],0x39,uVar2,0);
  FUN_0c469070(aiStack_44[0] + 0x224,0x3a,uVar1,0);
  renderer_set_widget(aiStack_44[0],0x3a,uVar1,0);
  FUN_0c469070(aiStack_44[0] + 0x224,0x36,pbStack_38,pbStack_3c);
  renderer_set_widget(aiStack_44[0],0x36,pbStack_38,(uint)pbStack_3c & 0xff);
LAB_0c386c66:
  recover_dnd_mode(&pbStack_30);
  return;
}


