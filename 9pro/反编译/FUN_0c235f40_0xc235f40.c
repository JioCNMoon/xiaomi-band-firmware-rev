// FUN_0c235f40 @ 0xc235f40  (thumb)

void FUN_0c235f40(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uStack_60;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  piRam200cbb60 = (int *)FUN_0c071170(0x18);
  if (piRam200cbb60 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6a3fbe,0x2c6923b3,0x2c6a4917);
  }
  else {
    FUN_0c1b913a(param_2,0x150);
    FUN_0c066740(piRam200cbb60,0x18);
    piVar1 = piRam200cbb60;
    piRam200cbb60[3] = param_2;
    iVar3 = FUN_0c237c64();
    piVar2 = piRam200cbb60;
    piVar1[5] = iVar3;
    puVar5 = (undefined4 *)piVar2[5];
    FUN_0c06b0e8(6,0x2c6a3ffa,0x2c6a5183,0x2c6a4917,puVar5[0x10],puVar5[1],*puVar5,
                 *(undefined1 *)(puVar5 + 0x11));
    uVar4 = FUN_0c0645e0(0x2c6a2eca);
    FUN_0c4340b0(param_2,uVar4,1,0);
    puVar5 = (undefined4 *)piRam200cbb60[5];
    if ((puVar5[0x10] == 4) || (*(char *)(puVar5 + 0x11) != '\0')) {
      uStack_50 = *puVar5;
      uStack_4c = puVar5[1];
    }
    else {
      uStack_60 = num_connects();
      FUN_0c0712d4(&uStack_60,auStack_54);
    }
    uVar4 = FUN_0c2f3b20(0x200cba94);
    FUN_0c2f3b20(0x200cba94);
    piVar1 = piRam200cbb60;
    iVar3 = arc_opa(param_2);
    *piVar1 = iVar3;
    FUN_0c1b913a(*piRam200cbb60,0x78);
    FUN_0c1c305a(*piRam200cbb60,uVar4,0);
    piVar1 = piRam200cbb60;
    *(undefined2 *)(*piRam200cbb60 + 0x2dc) = 6;
    *(undefined2 *)(*piVar1 + 0x2d8) = 3;
    text_letter_space(*piVar1,0,0x17,1);
    FUN_0c1bafe2(*piRam200cbb60,1,0x31,0x76);
    text_color(*piRam200cbb60,uStack_4c);
    FUN_0c1c11e4(*piRam200cbb60,&UNK_0c2b21d5);
    close_sync_timer(*piRam200cbb60,&UNK_0c2b21d5,0);
    piVar1 = piRam200cbb60;
    iVar3 = arc_opa(param_2);
    piVar2 = piRam200cbb60;
    piVar1[1] = iVar3;
    FUN_0c1b913a(piVar2[1],0x78);
    FUN_0c1c305a(piRam200cbb60[1],uVar4,0);
    piVar1 = piRam200cbb60;
    *(undefined2 *)(piRam200cbb60[1] + 0x2dc) = 6;
    *(undefined2 *)(piVar1[1] + 0x2d8) = 3;
    text_letter_space(piVar1[1],0,0x3b,1);
    watch_sport_swim_outdoor(piRam200cbb60[1],param_2,1,0xa5,0x76);
    text_color(piRam200cbb60[1],uStack_50);
    FUN_0c1c11e4(piRam200cbb60[1],&UNK_0c2b21d5);
    close_sync_timer(piRam200cbb60[1],&UNK_0c2b21d5,0);
    FUN_0c22e890(param_2,10);
    FUN_0c22e890(param_2,0xa7);
    uVar4 = FUN_0c3c83e0(param_2);
    FUN_0c1baf58(uVar4,0x10,200);
    FUN_0c3c83fc(uVar4,0x2c698549);
    FUN_0c1bafe2(uVar4,2,0,0x86);
    piVar1 = piRam200cbb60;
    iVar3 = FUN_0c1debbc(param_2);
    piVar2 = piRam200cbb60;
    piVar1[4] = iVar3;
    ntx_print_tm(piVar2[4]);
    iVar3 = piRam200cbb60[4];
    uVar4 = FUN_0c0645e0(0x2c6a2e7f);
    vibrate_custom_timer_cb(iVar3,uVar4);
    iVar3 = piRam200cbb60[4];
    uVar4 = async_cb();
    FUN_0c1c303a(iVar3,uVar4,0);
    FUN_0c1bafe2(piRam200cbb60[4],2,0,0x46);
    FUN_0c1bba44(piRam200cbb60[4],1);
    piVar1 = piRam200cbb60;
    iVar3 = FUN_0c237230(param_2,1,1,3,0);
    piVar1[2] = iVar3;
    FUN_0c1bafe2(piRam200cbb60[2],5,0,0xfffffffc);
    close_sync_timer(piRam200cbb60[2],&UNK_0c2b2dd5,7);
    *(int **)(param_1 + 0x38) = piRam200cbb60;
    uRam200cb984 = bg_grad_stop(0x280001,&UNK_0c2ae419,0,0);
  }
  return;
}


