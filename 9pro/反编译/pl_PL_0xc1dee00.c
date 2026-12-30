// pl_PL @ 0xc1dee00  (thumb)

void pl_PL(int param_1,uint param_2)

{
  short sVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  
  for (; 0xe0f < (int)param_2; param_2 = (uint)(short)((short)param_2 + -0xe10)) {
  }
  while (sVar1 = (short)param_2, (int)param_2 < 0) {
    param_2 = (uint)(short)(sVar1 + 0xe10);
  }
  if (param_2 != *(ushort *)(param_1 + 0x30)) {
    if ((*(byte *)(param_1 + 0x39) & 3) == 1) {
      *(short *)(param_1 + 0x30) = sVar1;
      psVar3 = (short *)(param_1 + 0x14);
    }
    else {
      FUN_0c1bc880(param_1);
      iVar5 = (int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14));
      iVar4 = (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16));
      app_timer_create_new
                (&sStack_20,iVar5,iVar4,(int)*(short *)(param_1 + 0x30),
                 *(undefined2 *)(param_1 + 0x36),param_1 + 0x32);
      sStack_20 = sStack_20 + *(short *)(param_1 + 0x14);
      sStack_1e = sStack_1e + *(short *)(param_1 + 0x16);
      sStack_1c = *(short *)(param_1 + 0x14) + sStack_1c;
      sStack_1a = *(short *)(param_1 + 0x16) + sStack_1a;
      FUN_0c1bb34e(param_1,&sStack_20);
      *(short *)(param_1 + 0x30) = sVar1;
      uVar2 = send_search_devices_cmd(param_1);
      FUN_0c1b9db0(uVar2,0);
      page_set_shown_state(param_1);
      FUN_0c1b9db0(uVar2,1);
      app_timer_create_new
                (&sStack_20,iVar5,iVar4,(int)*(short *)(param_1 + 0x30),
                 *(undefined2 *)(param_1 + 0x36),param_1 + 0x32);
      sStack_20 = sStack_20 + *(short *)(param_1 + 0x14);
      sStack_1e = sStack_1e + *(short *)(param_1 + 0x16);
      sStack_1c = *(short *)(param_1 + 0x14) + sStack_1c;
      psVar3 = &sStack_20;
      sStack_1a = *(short *)(param_1 + 0x16) + sStack_1a;
    }
    FUN_0c1bb34e(param_1,psVar3);
  }
  return;
}


