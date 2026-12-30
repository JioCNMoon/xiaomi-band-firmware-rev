// FUN_0c7bf5a4 @ 0xc7bf5a4  (thumb)

void FUN_0c7bf5a4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *in_stack_00000000;
  
  FUN_0c7bed78(1,0x2cc8f6bc,0x2cc8f6a4,0x1a4,*in_stack_00000000);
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
    FUN_0c7beba8(3,0x2cc8f6e8,0x2cc8f6a4,0x1a9);
    iVar4 = -1;
    uVar3 = 0x2cc8f3a4;
    iVar5 = in_stack_00000000[3];
  }
  else {
    iVar4 = *in_stack_00000000;
    if (iVar4 < 0) {
      FUN_0c7beba8(3,0x2cc8f724,0x2cc8f6a4,0x1ae);
      iVar4 = -1;
      uVar3 = 0x2cc171b4;
      iVar5 = in_stack_00000000[3];
    }
    else {
      *(undefined1 *)(puVar2 + 2) = 4;
      iVar5 = in_stack_00000000[2];
      puVar2[1] = puVar1;
      puVar2[4] = iVar5;
      puVar2[5] = in_stack_00000000[3];
      puVar2[3] = in_stack_00000000[1];
      iVar4 = FUN_0c226398(*puVar1,iVar4,0,&UNK_0c87eca5,puVar2);
      if (-1 < iVar4) {
        return;
      }
      FUN_0c7beba8(3,0x2cc8f758,0x2cc8f6a4,0x1ba);
      uVar3 = 0x2cc8f78c;
      iVar5 = in_stack_00000000[3];
    }
  }
  FUN_0c7bebcc(iVar4,param_1,in_stack_00000000[1],in_stack_00000000[2],iVar5,uVar3,puVar2);
  return;
}


