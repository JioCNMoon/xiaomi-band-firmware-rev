// FUN_0c8185a8 @ 0xc8185a8  (thumb)

void FUN_0c8185a8(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 100);
  puVar2 = *(undefined4 **)(iVar1 + 0x160);
  puVar4 = *(undefined4 **)(iVar1 + 0x164);
  if (puVar2 != puVar4) {
    do {
      puVar3 = puVar2 + 2;
      uVar5 = app_signal(*(undefined4 *)(iVar1 + 0x14),param_2,*puVar2,puVar2[1],0x300000000,0,0);
      iVar1 = FUN_0c7d6290();
      if (iVar1 != 0) {
        goto_sport_waiting_page(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14));
      }
      FUN_0c7d63f8(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14),*(int *)(param_1 + 100),
                   (int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      FUN_0c7d63f8(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14),*(int *)(param_1 + 100),*puVar2,
                   puVar2[1]);
      iVar1 = *(int *)(param_1 + 100);
      param_2 = extraout_r1;
      puVar2 = puVar3;
    } while (puVar4 != puVar3);
    puVar4 = *(undefined4 **)(iVar1 + 0x160);
  }
  *(undefined4 **)(iVar1 + 0x164) = puVar4;
  return;
}


