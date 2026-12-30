// FUN_0c9a0030 @ 0xc9a0030  (thumb)

void FUN_0c9a0030(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x5c);
  if ((iVar4 != 0) && (*(char *)(param_2 + 0x14) == '\x02')) {
    uVar1 = (**(code **)(param_2 + 0x18))
                      (*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x24),param_3,
                       *(code **)(param_2 + 0x18),param_4);
    uVar2 = (**(code **)(param_2 + 0x1c))
                      (*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x24));
    uVar3 = (**(code **)(param_2 + 0x20))
                      (*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x24));
    pr_widget21_update(iVar4,uVar1,uVar2,uVar3);
    return;
  }
  return;
}


