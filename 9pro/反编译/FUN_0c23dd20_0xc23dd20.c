// FUN_0c23dd20 @ 0xc23dd20  (thumb)

void FUN_0c23dd20(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c071170(0xa4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6a7dd9,0x2c6923b3,0x2c6a89c4);
  }
  else {
    FUN_0c066740(puVar1,0xa4);
    uVar2 = FUN_0c237c64();
    puVar1[0x28] = uVar2;
    FUN_0c1b913a(param_2,0x150);
    uVar2 = FUN_0c3be6a0(param_2);
    *puVar1 = uVar2;
    FUN_0c06b0e8(6,0x2c6a7e1e,0x2c6a5183,0x2c6a89c4,*(undefined4 *)(puVar1[0x28] + 0x40));
    FUN_0c238b18(puVar1);
    uVar2 = FUN_0c3be1e4();
    puVar1[3] = uVar2;
    puRam200a461c = puVar1;
    uVar2 = FUN_0c3bdbdc(*puVar1);
    puVar1[1] = uVar2;
    uVar3 = FUN_0c0645e0(0x2c6a56c7);
    FUN_0c4340b0(uVar2,uVar3,1,0);
    FUN_0c1bea14(puVar1[1],0xc);
    FUN_0c3be6bc(puVar1[1],1);
    FUN_0c43401c(puVar1[1],0x14);
    nuttx_audio_decode_open(puVar1[1],8);
    FUN_0c1c2efa(puVar1[1],0);
    FUN_0c1c2eea(puVar1[1],0x38,0);
    FUN_0c3bdbf8(puVar1[1],0x200a461c);
    is_group_def(puVar1[1]);
    uVar2 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar2,0x2c6a708c);
    FUN_0c1bafe2(uVar2,5,0);
    uVar2 = FUN_0c237230(uVar2,1,1,3,0);
    FUN_0c1bafe2(uVar2,2,0,0);
    close_sync_timer(uVar2,&UNK_0c2bbccd,7,puVar1);
    FUN_0c1be9dc(uVar2,0xf);
    uRam200cbcb4 = bg_grad_stop(0x280001,&UNK_0c2b6601,0,0);
  }
  return;
}


