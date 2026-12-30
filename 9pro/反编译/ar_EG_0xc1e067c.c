// ar_EG @ 0xc1e067c  (thumb)

void ar_EG(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short sStack_28;
  short sStack_26;
  short sStack_24;
  short sStack_22;
  
  if ((*(short *)(param_1 + 0x32) != param_2) || (*(short *)(param_1 + 0x34) != param_3)) {
    if ((*(byte *)(param_1 + 0x39) & 3) == 1) {
      *(short *)(param_1 + 0x32) = (short)param_2;
      *(short *)(param_1 + 0x34) = (short)param_3;
      psVar2 = (short *)(param_1 + 0x14);
    }
    else {
      FUN_0c1bc880(param_1);
      iVar3 = (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16));
      iVar4 = (int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14));
      app_timer_create_new
                (&sStack_28,iVar4,iVar3,(int)*(short *)(param_1 + 0x30),
                 *(undefined2 *)(param_1 + 0x36),param_1 + 0x32);
      sStack_28 = sStack_28 + *(short *)(param_1 + 0x14);
      sStack_26 = sStack_26 + *(short *)(param_1 + 0x16);
      sStack_24 = *(short *)(param_1 + 0x14) + sStack_24;
      sStack_22 = *(short *)(param_1 + 0x16) + sStack_22;
      FUN_0c1bb34e(param_1,&sStack_28);
      *(short *)(param_1 + 0x34) = (short)param_3;
      *(short *)(param_1 + 0x32) = (short)param_2;
      uVar1 = send_search_devices_cmd(param_1);
      FUN_0c1b9db0(uVar1,0);
      page_set_shown_state(param_1);
      FUN_0c1b9db0(uVar1,1);
      app_timer_create_new
                (&sStack_28,iVar4,iVar3,(int)*(short *)(param_1 + 0x30),
                 *(undefined2 *)(param_1 + 0x36),param_1 + 0x32);
      sStack_28 = sStack_28 + *(short *)(param_1 + 0x14);
      sStack_26 = sStack_26 + *(short *)(param_1 + 0x16);
      sStack_24 = *(short *)(param_1 + 0x14) + sStack_24;
      psVar2 = &sStack_28;
      sStack_22 = *(short *)(param_1 + 0x16) + sStack_22;
    }
    FUN_0c1bb34e(param_1,psVar2);
  }
  return;
}


