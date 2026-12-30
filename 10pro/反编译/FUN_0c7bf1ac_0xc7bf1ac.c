// FUN_0c7bf1ac @ 0xc7bf1ac  (thumb)

void FUN_0c7bf1ac(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *in_stack_00000000;
  
  FUN_0c7bed78(1,0x2cc8f444,0x2cc8f42c,0x143,*in_stack_00000000,in_stack_00000000[1]);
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
    FUN_0c7beba8(3,0x2cc8f478,0x2cc8f42c,0x148);
    uVar3 = 0x2cc8f3a4;
  }
  else {
    if (((char *)*in_stack_00000000 == (char *)0x0) || (*(char *)*in_stack_00000000 == '\0')) {
      uVar3 = 0x14e;
      uVar5 = 0x2cc8f4b4;
    }
    else {
      if (in_stack_00000000[1] != 0) {
        *(undefined1 *)(puVar2 + 2) = 1;
        uVar3 = in_stack_00000000[3];
        puVar2[1] = puVar1;
        puVar2[4] = uVar3;
        puVar2[5] = in_stack_00000000[4];
        puVar2[3] = in_stack_00000000[2];
        uVar3 = FUN_0c1306b4();
        pcVar6 = (char *)in_stack_00000000[1];
        puVar2[6] = uVar3;
        uVar3 = func_0x0c4c85b0(pcVar6);
        puVar2[7] = uVar3;
        if (*pcVar6 == '\0') {
          uVar3 = *in_stack_00000000;
          *(undefined1 *)(puVar2 + 2) = 5;
          uVar5 = *puVar1;
          uVar3 = FUN_0c1306b4(uVar3);
          iVar4 = FUN_0c226304(uVar5,uVar3,&UNK_0c87eca5,puVar2);
        }
        else {
          uVar5 = *puVar1;
          uVar3 = FUN_0c1306b4(*in_stack_00000000);
          iVar4 = FUN_0c2261b4(uVar5,uVar3,puVar2 + 6,&UNK_0c87eca5,puVar2);
        }
        if (iVar4 == 0) {
          return;
        }
        FUN_0c7beba8(3,0x2cc8f3f0,0x2cc8f42c,0x16b,0x2cc8f514);
        FUN_0c7bebcc(iVar4,param_1,in_stack_00000000[2],in_stack_00000000[3],in_stack_00000000[4],
                     0x2cc8f514,puVar2);
        return;
      }
      uVar3 = 0x154;
      uVar5 = 0x2cc8f4e4;
    }
    FUN_0c7beba8(3,uVar5,0x2cc8f42c,uVar3);
    uVar3 = 0x2cc171b4;
  }
  FUN_0c7bebcc(0xca,param_1,in_stack_00000000[2],in_stack_00000000[3],in_stack_00000000[4],uVar3,
               puVar2);
  return;
}


