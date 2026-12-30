// FUN_0c1f048c @ 0xc1f048c  (thumb)

void FUN_0c1f048c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_2 + -1;
  *(char *)(param_1 + 0x70) = (char)param_2;
  switch(param_2) {
  case 1:
    uVar1 = FUN_0c1bef90(0x2c68daf8,param_1,param_3,iVar3,param_4);
    pag_main_anim_state_changed_cb();
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    break;
  case 2:
    uVar1 = FUN_0c1bef90(0x2c68dad8,param_1,param_3,iVar3,param_4);
    pag_main_anim_state_changed_cb();
    uVar2 = 0x2c68999b;
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    goto code_r0x0c1f04dc;
  case 3:
    uVar1 = FUN_0c1deba0();
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    ingore_call_or_msg(uVar1,0x2c6899ea);
    iVar3 = watch_stress(*(undefined4 *)(param_1 + 0x60),0);
    if (iVar3 == 1) {
      pl_PL(*(undefined4 *)(param_1 + 0x60),0x708);
    }
    break;
  case 6:
    uVar1 = FUN_0c1bef90(0x2c68dad8,param_1,param_3,iVar3,param_4);
    pag_main_anim_state_changed_cb();
    uVar2 = 0x2c6899c5;
    *(undefined4 *)(param_1 + 0x60) = uVar1;
code_r0x0c1f04dc:
    FUN_0c3bda96(uVar1,uVar2);
    break;
  case 7:
    uVar1 = FUN_0c1deba0();
    uVar2 = 0x2c689a14;
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    goto code_r0x0c1f0524;
  case 8:
    uVar1 = FUN_0c1deba0();
    uVar2 = 0x2c689a37;
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    goto code_r0x0c1f0524;
  case 9:
    uVar1 = FUN_0c1deba0();
    uVar2 = 0x2c689a5a;
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    goto code_r0x0c1f0524;
  case 0xc:
    uVar1 = FUN_0c1deba0();
    uVar2 = 0x2c689a81;
    *(undefined4 *)(param_1 + 0x60) = uVar1;
code_r0x0c1f0524:
    ingore_call_or_msg(uVar1,uVar2);
    break;
  case 0xd:
    uVar1 = FUN_0c1f0478();
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    FUN_0c1def2c(uVar1,0x99);
  }
  FUN_0c1ef73c(param_1,param_3);
  return;
}


