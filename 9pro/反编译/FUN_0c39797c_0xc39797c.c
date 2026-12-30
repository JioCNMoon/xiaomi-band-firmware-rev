// FUN_0c39797c @ 0xc39797c  (thumb)

void FUN_0c39797c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_stack_00000000;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar4 = 0;
  FUN_0c38c7a4();
  uVar5 = *(undefined4 *)(param_1 + 0xb8);
  uVar6 = *(undefined4 *)(param_1 + 0xbc);
  uStack_30 = 0x2c745ad0;
  uStack_24 = 0;
  iStack_2c = param_1;
  iStack_28 = FUN_0c3f3f08(*(undefined4 *)(param_1 + 0x22c));
  *(undefined4 *)(iStack_28 + 8) = 0;
  *(byte *)(iStack_28 + 4) = *(byte *)(iStack_28 + 4) & 0xe7;
  iStack_38 = *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x90);
  iStack_34 = *(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x98);
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x240);
    iVar2 = *(int *)(param_1 + 0x244) - iVar1;
    if ((uint)(iVar2 >> 2) <= uVar4) break;
    iVar3 = *(int *)(iVar1 + uVar4 * 4);
    watchface_set_slot_pos(&uStack_30,iVar3 + 0x224,iVar1,iVar2,in_stack_00000000);
    fill_base_info(iVar3);
    FUN_0c4690a4(iStack_28,uVar5,uVar6);
    FUN_0c38c8d4(iVar3,*(undefined4 *)(iVar3 + 0x22c),&iStack_38);
    FUN_0c38ec3c(iVar3);
    data_manager_set_fake_time(&uStack_30,iVar3 + 0x224);
    uVar4 = uVar4 + 1;
  }
  FUN_0c38eb6c(&uStack_30);
  return;
}


