// change_group_sport_item_lock_position @ 0xc4f6ae9  (thumb)

void change_group_sport_item_lock_position(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar3 = *param_2;
  uVar2 = *param_3;
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  *(uint *)(iVar3 + 0x34) = *(uint *)(iVar3 + 0x34) & 0xfffff0ff | 0x200;
  func_0x0c4d46a8(uVar2,iVar3);
  uVar5 = func_0x0c4c0ef4(0,3);
  if ((int)uVar5 != 0) {
    return;
  }
  uVar5 = func_0x0c4c1a20(uVar4,(int)((ulonglong)uVar5 >> 0x20),0,3);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  piVar1 = (int *)func_0x0c4ca50c(*(undefined4 *)(iVar3 + 0x24));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))
              (piVar1,*(code **)(*piVar1 + 0x10),*(undefined4 *)(iVar3 + 0x28),
               *(undefined4 *)(iVar3 + 0x2c),uVar2,unaff_r4,unaff_r5);
    *(undefined8 *)(iVar3 + 0x28) = uVar5;
  }
  return;
}


