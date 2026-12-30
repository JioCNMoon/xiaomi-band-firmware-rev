// FUN_0c2ebecc @ 0xc2ebecc  (FUN_0c3a2658)

void FUN_0c2ebecc
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  switch(*param_4) {
  case 0x43:
    puVar4 = (undefined4 *)report_screen_on_count_power_event(0x10);
    uVar1 = *(undefined2 *)((int)param_4 + 0x62);
    puVar4[2] = param_4[0xf];
    *puVar4 = param_3;
    uVar2 = *(undefined2 *)(param_4 + 0x18);
    puVar4[3] = param_4[0x10];
    iVar5 = func_0x0c2f9a78(puVar4,param_4 + 0x11,param_4 + 0x19,uVar2,param_4 + 0x59,uVar1,
                            0x200c9e50);
    param_4[3] = iVar5;
    param_4[4] = 0;
    if (iVar5 == 0) {
      ssh(puVar4);
    }
    break;
  case 0x44:
    func_0x0c2f9b78(param_4[0xf]);
    return;
  case 0x45:
    func_0x0c2f9ba0(*(undefined1 *)(param_4 + 0xf));
    break;
  case 0x46:
    uVar3 = func_0x0c2f9bcc();
    *(undefined1 *)(param_4 + 3) = uVar3;
    return;
  }
  return;
}


