// FUN_0c1def2c @ 0xc1def2c  (thumb)

void FUN_0c1def2c(int param_1,uint param_2)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  
  if (*(ushort *)(param_1 + 0x36) != param_2) {
    if (param_2 == 0) {
      param_2 = 1;
    }
    if ((*(byte *)(param_1 + 0x39) & 3) == 1) {
      *(short *)(param_1 + 0x36) = (short)param_2;
      psVar2 = (short *)(param_1 + 0x14);
    }
    else {
      FUN_0c1bc880();
      iVar4 = (int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14));
      iVar3 = (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16));
      app_timer_create_new
                (&sStack_20,iVar4,iVar3,(int)*(short *)(param_1 + 0x30),
                 *(undefined2 *)(param_1 + 0x36),param_1 + 0x32);
      sStack_20 = sStack_20 + -1 + *(short *)(param_1 + 0x14);
      sStack_1e = sStack_1e + -1 + *(short *)(param_1 + 0x16);
      sStack_1c = *(short *)(param_1 + 0x14) + sStack_1c + 1;
      sStack_1a = *(short *)(param_1 + 0x16) + sStack_1a + 1;
      FUN_0c1bb34e(param_1,&sStack_20);
      *(short *)(param_1 + 0x36) = (short)param_2;
      uVar1 = send_search_devices_cmd(param_1);
      FUN_0c1b9db0(uVar1,0);
      page_set_shown_state(param_1);
      FUN_0c1b9db0(uVar1,1);
      app_timer_create_new
                (&sStack_20,iVar4,iVar3,(int)*(short *)(param_1 + 0x30),
                 *(undefined2 *)(param_1 + 0x36),param_1 + 0x32);
      sStack_20 = sStack_20 + -1 + *(short *)(param_1 + 0x14);
      sStack_1e = sStack_1e + -1 + *(short *)(param_1 + 0x16);
      sStack_1c = *(short *)(param_1 + 0x14) + sStack_1c + 1;
      sStack_1a = *(short *)(param_1 + 0x16) + sStack_1a + 1;
      psVar2 = &sStack_20;
    }
    FUN_0c1bb34e(param_1,psVar2);
  }
  return;
}


