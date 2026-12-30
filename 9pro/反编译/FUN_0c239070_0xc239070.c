// FUN_0c239070 @ 0xc239070  (thumb)

void FUN_0c239070(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  int *piVar7;
  uint in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  int in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_000000a8;
  uint in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  
  platformVersionCode();
  if (unaff_r4 == (undefined4 *)0x0) {
    FUN_0c06b0e8(6,0x2c6a570f,0x2c6a5183,0x2c6a8959);
    FUN_0c3ddeac(0x280000);
    FUN_0c3e39a8(0x280000);
    return;
  }
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfe;
  FUN_0c1bc880(param_2);
  unaff_r4[1] = param_2;
  uVar2 = FUN_0c1bf09c(param_2);
  unaff_r4[2] = uVar2;
  FUN_0c1baf58(uVar2,(int)(short)((*(short *)(param_2 + 0x18) + 1) - *(short *)(param_2 + 0x14)),
               (int)(short)((*(short *)(param_2 + 0x1a) + 1) - *(short *)(param_2 + 0x16)));
  FUN_0c2f3a00(unaff_r4[2]);
  FUN_0c1bbaba(unaff_r4[2],0x10);
  FUN_0c3c8980(&UNK_0c2bae45);
  uVar2 = FUN_0c1deba0(unaff_r4[2]);
  FUN_0c1c4020(0x2c6a5189,&stack0x0000004c);
  FUN_0c1baf58(uVar2,(in_stack_0000004c << 0xb) >> 0x15,in_stack_0000004c >> 0x15);
  ingore_call_or_msg(uVar2,0x2c6a5189);
  FUN_0c1bafe2(uVar2,2,0,0x3b);
  uVar3 = FUN_0c237230(unaff_r4[2],0,0,0);
  FUN_0c1bafe2(uVar3,5,0,0xfffffffc);
  FUN_0c1bba44(uVar3,2);
  close_sync_timer(uVar3,&UNK_0c2b94a5,7);
  piVar7 = (int *)*unaff_r4;
  if (*piVar7 == 0) {
    FUN_0c06b0e8(6,0x2c6a573e,0x2c6a5183,0x2c6a8959);
    iVar4 = FUN_0c23864c(piVar7 + 2);
    if (iVar4 == 0) goto LAB_0c23917e;
    bVar1 = *(int *)(iVar4 + 0x18) < 2;
    FUN_0c06b0e8(6,0x2c6a577b,0x2c6a5183,0x2c6a8959);
  }
  else {
    in_stack_00000058 = piVar7[3];
    in_stack_0000005c = 0;
    FUN_0c0712d4(&stack0x00000058,&stack0x000000a4);
    _in_stack_00000050 = num_connects(0);
    FUN_0c0712d4(&stack0x00000050,&stack0x00000078);
    FUN_0c06b0e8(6,0x2c6a5792,0x2c6a5183,0x2c6a8959);
    iVar4 = FUN_0c1debbc(unaff_r4[2]);
    get_connect_state(iVar4,3);
    FUN_0c1b913a(iVar4,0x144);
    uVar5 = FUN_0c2374ec(in_stack_000000ac & 0xff);
    uVar6 = FUN_0c2374b8(in_stack_000000ac & 0xff);
    FUN_0c068350(&stack0x00000060,0x14,uVar5,uVar6);
    vibrate_custom_timer_cb(iVar4,&stack0x00000060);
    if (iVar4 != 0) {
      bVar1 = true;
      goto LAB_0c2392b4;
    }
LAB_0c23917e:
    bVar1 = true;
  }
  _in_stack_00000060 = num_connects(0);
  FUN_0c0712d4(&stack0x00000060,&stack0x000000a4);
  iVar4 = FUN_0c1debbc(unaff_r4[2]);
  get_connect_state(iVar4,3);
  FUN_0c1b913a(iVar4,0x144);
  uVar5 = FUN_0c2374ec(in_stack_000000ac & 0xff);
  uVar6 = FUN_0c2374b8(in_stack_000000ac & 0xff);
  FUN_0c068350(&stack0x00000078,0x14,uVar5,uVar6);
  vibrate_custom_timer_cb(iVar4,&stack0x00000078);
LAB_0c2392b4:
  FUN_0c2eee14(iVar4,0x200cb7ac,0xff,0);
  FUN_0c1c308a(iVar4,2,0);
  FUN_0c1bafe2(iVar4,2,0,0xb1);
  if (bVar1) {
    uVar2 = FUN_0c237230(unaff_r4[2],0,0);
    watch_sport_swim_outdoor(uVar2,uVar3,0xb,0);
    FUN_0c1bba44(uVar2,2);
    close_sync_timer(uVar2,&UNK_0c2baf8d,7);
  }
  else {
    FUN_0c1bafe2(uVar2,2,0,0x72);
    FUN_0c1bafe2(iVar4,2,0,0xdd);
  }
  if (unaff_r4[3] != 0) {
    FUN_0c1d8698();
    unaff_r4[3] = 0;
  }
  uRam200cbbd0 = 0;
  uVar2 = FUN_0c1da288(&UNK_0c2bad59,60000);
  unaff_r4[3] = uVar2;
  return;
}


