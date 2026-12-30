// FUN_0c7bf478 @ 0xc7bf478  (thumb)

void FUN_0c7bf478(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_stack_00000000;
  
  FUN_0c7bed78(1,0x2cc8f5f0,0x2cc8f5d4,0x188,*in_stack_00000000);
  charger_chg_proc(param_1);
  puVar1 = (undefined4 *)charger_abnormal_publish();
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x20);
  uVar3 = FUN_0c7a28d4(param_1);
  *puVar2 = uVar3;
  puVar2[1] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[3] = 0xffffffff;
  puVar2[4] = 0xffffffff;
  *(undefined1 *)(puVar2 + 2) = 6;
  puVar2[5] = 0xffffffff;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c7beba8(3,0x2cc8f61c,0x2cc8f5d4,0x18d);
    uVar3 = 0x2cc8f3a4;
  }
  else {
    if (((char *)*in_stack_00000000 != (char *)0x0) && (*(char *)*in_stack_00000000 != '\0')) {
      uVar3 = in_stack_00000000[2];
      puVar2[1] = puVar1;
      puVar2[4] = uVar3;
      uVar3 = in_stack_00000000[3];
      *(undefined1 *)(puVar2 + 2) = 3;
      puVar2[5] = uVar3;
      puVar2[3] = in_stack_00000000[1];
      uVar5 = *puVar1;
      uVar3 = FUN_0c1306b4();
      iVar4 = FUN_0c226304(uVar5,uVar3,&UNK_0c87eca5,puVar2);
      if (iVar4 == 0) {
        return;
      }
      FUN_0c7beba8(3,0x2cc8f3f0,0x2cc8f5d4,0x19e,0x2cc8f690);
      FUN_0c7bebcc(iVar4,param_1,in_stack_00000000[1],in_stack_00000000[2],in_stack_00000000[3],
                   0x2cc8f690,puVar2);
      return;
    }
    FUN_0c7beba8(3,0x2cc8f65c,0x2cc8f5d4,0x192);
    uVar3 = 0x2cc171b4;
  }
  FUN_0c7bebcc(0xca,param_1,in_stack_00000000[1],in_stack_00000000[2],in_stack_00000000[3],uVar3,
               puVar2);
  return;
}


