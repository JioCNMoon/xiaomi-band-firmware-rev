// FUN_0c1584be @ 0xc1584be  (thumb)

void FUN_0c1584be(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != *(int *)(param_1 + 4)) {
    load_slot_position_from_file(iVar2,0xc0);
    FUN_0c14abec(iVar2,*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  load_slot_position_from_file(iVar2,param_2);
  return;
}


