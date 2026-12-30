// FUN_0c23c108 @ 0xc23c108  (thumb)

void FUN_0c23c108(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puRam200cbd7c = (undefined4 *)0x0;
  puRam200cbd74 = (undefined4 *)FUN_0c071170(0xd0);
  if (puRam200cbd74 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6a701f,0x2c6923b3,0x2c6a862e);
  }
  else {
    puRam200cbd7c = puRam200cbd74;
    FUN_0c066740(puRam200cbd74,0xd0);
    puVar1 = puRam200cbd74;
    uVar3 = FUN_0c237c64();
    puVar1[0x33] = uVar3;
    puVar1 = puRam200cbd74;
    uVar3 = FUN_0c3be6a0(param_2);
    puVar2 = puRam200cbd74;
    *puVar1 = uVar3;
    FUN_0c06b0e8(6,0x2c6a7063,0x2c6a5183,0x2c6a862e,*(undefined4 *)(puVar2[0x33] + 0x40),
                 *(undefined4 *)(puVar2[0x33] + 0x14));
    FUN_0c236514(puRam200cbd74);
    puVar1 = puRam200cbd74;
    puRam200a432c = puRam200cbd74;
    uVar3 = FUN_0c3bdbdc(*puRam200cbd74);
    puVar2 = puRam200cbd74;
    puVar1[1] = uVar3;
    uVar4 = puVar2[1];
    uVar3 = FUN_0c0645e0(0x2c6a4ffb);
    FUN_0c4340b0(uVar4,uVar3,1,0);
    FUN_0c1bea14(puRam200cbd74[1],0xc);
    FUN_0c3be6bc(puRam200cbd74[1],1);
    FUN_0c43401c(puRam200cbd74[1],0x14);
    nuttx_audio_decode_open(puRam200cbd74[1],8);
    FUN_0c1c2efa(puRam200cbd74[1],0,0);
    FUN_0c1c2eea(puRam200cbd74[1],0x38,0);
    puVar1 = puRam200cbd74;
    FUN_0c3bdbf8(puRam200cbd74[1],0x200a432c);
    is_group_def(puVar1[1]);
    *(undefined4 **)(param_1 + 0x38) = puRam200cbd74;
    uVar3 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar3,0x2c6a708c);
    FUN_0c1bafe2(uVar3,5,0,0);
    uVar3 = FUN_0c237230(uVar3,1,1,3,0);
    FUN_0c1bafe2(uVar3,2,0,0);
    close_sync_timer(uVar3,&UNK_0c2babfd,7,0);
    FUN_0c1be9dc(uVar3,0xf);
    uRam200cbca8 = bg_grad_stop(0x280001,&UNK_0c2b65e5,0,0);
  }
  return;
}


