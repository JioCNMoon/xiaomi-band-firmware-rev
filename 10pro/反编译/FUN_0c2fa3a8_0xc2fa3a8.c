// FUN_0c2fa3a8 @ 0xc2fa3a8  (thumb)

void FUN_0c2fa3a8(undefined4 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  bVar2 = *(byte *)((int)param_1 + 10);
  puVar3 = (undefined4 *)report_screen_on_count_power_event(bVar2 + 0xd);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    uVar1 = *(undefined1 *)(param_1 + 3);
    *puVar3 = *param_1;
    puVar3[1] = uVar4;
    puVar3[2] = uVar5;
    *(undefined1 *)(puVar3 + 3) = uVar1;
    func_0x0c4c8db0(puVar3 + 3,param_2,(uint)bVar2);
    FUN_0c2f2a00(&UNK_0c3b9d1d,puVar3);
  }
  return;
}


