// log_widget_update_cost_5 @ 0xc431f5c  (thumb)

undefined4 * log_widget_update_cost_5(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdad0f0;
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
    puVar1[6] = uVar2;
    puVar1[7] = uVar3;
    puVar1[8] = uVar4;
    puVar1[9] = *(undefined4 *)(param_1 + 0x24);
  }
  return puVar1;
}


