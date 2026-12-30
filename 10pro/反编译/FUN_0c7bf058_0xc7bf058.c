// FUN_0c7bf058 @ 0xc7bf058  (thumb)

void FUN_0c7bf058(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *in_stack_00000000;
  
  FUN_0c7bed78(1,0x2cc8f334,0x2cc8f31c,0x122,*in_stack_00000000,in_stack_00000000[1]);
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
    FUN_0c7beba8(3,0x2cc8f368,0x2cc8f31c,0x128);
    uVar3 = 0x2cc8f3a4;
    uVar5 = in_stack_00000000[4];
  }
  else {
    pcVar4 = (char *)*in_stack_00000000;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      uVar3 = in_stack_00000000[4];
      *(undefined1 *)(puVar2 + 2) = 0;
      uVar5 = in_stack_00000000[3];
      puVar2[5] = uVar3;
      puVar2[4] = uVar5;
      uVar3 = in_stack_00000000[2];
      iVar6 = in_stack_00000000[1];
      puVar2[1] = puVar1;
      puVar2[3] = uVar3;
      if (iVar6 != 0) {
        uVar3 = FUN_0c1306b4(iVar6);
        uVar5 = in_stack_00000000[1];
        puVar2[6] = uVar3;
        uVar3 = func_0x0c4c85b0(uVar5);
        puVar2[7] = uVar3;
        pcVar4 = (char *)*in_stack_00000000;
      }
      uVar5 = *puVar1;
      uVar3 = FUN_0c1306b4(pcVar4);
      iVar6 = FUN_0c226270(uVar5,uVar3,0,&UNK_0c87eca5,puVar2);
      if (iVar6 == 0) {
        return;
      }
      FUN_0c7beba8(3,0x2cc8f3f0,0x2cc8f31c,0x13d,0x2cc8f41c);
      FUN_0c7bebcc(iVar6,param_1,in_stack_00000000[2],in_stack_00000000[3],in_stack_00000000[4],
                   0x2cc8f41c,puVar2);
      return;
    }
    FUN_0c7beba8(3,0x2cc8f3c0,0x2cc8f31c,0x12e);
    uVar3 = in_stack_00000000[1];
    uVar5 = in_stack_00000000[4];
  }
  FUN_0c7bebcc(0xffffffff,param_1,in_stack_00000000[2],in_stack_00000000[3],uVar5,uVar3,puVar2);
  return;
}


