// FUN_0c47bf28 @ 0xc47bf28  (thumb)

void FUN_0c47bf28(ushort *param_1,uint param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (iRam200cb4c0 == 0) {
    FUN_0c06b0e8(6,0x2c69c8e8,0x2c69c996,0x2c79e976);
  }
  else {
    if (param_2 == 0) {
      param_2 = *(uint *)(iRam200cb4c0 + 0x880);
    }
    uVar2 = FUN_0c1deba0();
    if ((*param_1 == 0x45) && (iRam200cb67c != 0)) {
      *(int *)(param_1 + 6) = iRam200cb67c;
    }
    ingore_call_or_msg(uVar2,*(undefined4 *)(param_1 + 6));
    FUN_0c1baf58(uVar2,0x96);
    FUN_0c434d58(uVar2);
    uRam200a1cc5 = 0;
    ru_RU(uVar2,0x2c,0,0);
    FUN_0c1bba44(uVar2,0x4000);
    FUN_0c1bba44(uVar2,2);
    FUN_0c1bba44(uVar2,0x80000);
    FUN_0c1bbaba(uVar2,0x10);
    close_sync_timer(uVar2,&UNK_0c29f145,0x14,0);
    FUN_0c1deb0a(uVar2,1);
    close_sync_timer(uVar2,&UNK_0c2a1dd5,4,*param_1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    uVar3 = FUN_0c1debbc(uVar2);
    vibrate_custom_timer_cb(uVar3,*(undefined4 *)(param_1 + 2));
    uVar4 = FUN_0c1deba0(uVar2);
    close_sync_timer(uVar4,&UNK_0c29f16d,0x23,0);
    if ((param_2 & 0xffff) == 2) {
      iVar5 = FUN_0c2f3b20(0x200ca510);
      sVar1 = *(short *)(iVar5 + 10) + *(short *)(iVar5 + 8);
      get_connect_state(uVar3,1);
      FUN_0c1c305a(uVar3,iVar5,0);
      FUN_0c1c308a(uVar3,2,0);
      FUN_0c1bba44(uVar3,2);
      iVar5 = (int)(short)(sVar1 * 2 + 3);
      FUN_0c1baf58(uVar3,100,iVar5);
      FUN_0c1c2eea(uVar3,7,0);
      FUN_0c1bba44(uVar3,0x4000);
      if (*param_1 < 0x52) {
        iVar6 = sVar1 + -1;
      }
      else {
        iVar6 = sVar1 + 1;
      }
      FUN_0c1bafe2(uVar3,5,0,(int)(short)(iVar6 << 1));
      click_img(uVar3,0xfffffffb,0);
      uVar3 = FUN_0c3bb6f4(uVar3,5);
      ingore_call_or_msg(uVar4,uVar3);
      FUN_0c1baf58(uVar4,0x6c,iVar5);
      FUN_0c1bafe2(uVar4,2,0xfffffffd,0x5a);
      FUN_0c1bbaba(uVar4,0x10);
      FUN_0c1bba44(uVar4,2);
      FUN_0c1bba44(uVar4,0x4000);
    }
    else {
      if ((param_2 & 0xffff) == 3) {
        iVar5 = FUN_0c2f3b20(0x200c90a8);
        get_connect_state(uVar3,3);
        FUN_0c1c305a(uVar3,iVar5,0);
        FUN_0c1c308a(uVar3,1,0);
        FUN_0c1b913a(uVar3,0xc0);
        FUN_0c1bc880(uVar3);
        FUN_0c1bafe2(uVar3,8,0x10,5);
        FUN_0c1b916c(uVar3,(int)(short)(*(short *)(iVar5 + 10) + *(short *)(iVar5 + 8)));
        FUN_0c1bba44(uVar3,2);
        FUN_0c1bba44(uVar3,0x4000);
      }
      else {
        FUN_0c1baf58(uVar3,0,0);
      }
      FUN_0c1baf58(uVar4,0,0);
    }
    FUN_0c44f200(uVar2,0);
    FUN_0c44f1ac(uVar2,0);
    FUN_0c1c2eca(uVar2,1,0);
    FUN_0c1c2eda(uVar2,1,0);
    if ((-1 < (int)((uint)(byte)param_1[10] << 0x1e)) && (*param_1 != 0x16)) {
      uVar2 = FUN_0c1deba0(uVar2);
      ingore_call_or_msg(uVar2,0x2c79c15f);
      FUN_0c1bafe2(uVar2,3,5,0xfffffffb);
    }
  }
  return;
}


