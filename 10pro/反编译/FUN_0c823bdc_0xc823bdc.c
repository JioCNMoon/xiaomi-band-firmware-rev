// FUN_0c823bdc @ 0xc823bdc  (thumb)

void FUN_0c823bdc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_2 + 8);
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
  uVar3 = puVar5[1];
  uVar2 = *puVar5;
  uVar4 = puVar5[2];
  *(undefined4 **)(param_1 + 8) = puVar1;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  return;
}


