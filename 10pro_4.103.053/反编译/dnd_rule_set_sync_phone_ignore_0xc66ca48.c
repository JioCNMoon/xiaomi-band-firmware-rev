// dnd_rule_set_sync_phone_ignore @ 0xc66ca48  (thumb)

void dnd_rule_set_sync_phone_ignore(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar5 = *(int *)(param_1 + 0x48);
  if (iVar5 == 0) {
    iVar1 = func_0x0c596910(0x28);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc5aedc,0x2cc57734,0x2cdcc550);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar1;
  }
  iVar1 = func_0x0c596478(param_2);
  if (iVar1 == 0) {
    func_0x0c596248(param_2,0x150,0x9c);
    func_0x0c597238(param_2,0,0);
    func_0x0c596798(param_2,0x2cc5af0c,0);
    uVar2 = FUN_0c88ee44(param_2);
    uVar3 = FUN_0c909348(0x2011a100);
    FUN_0c88eedc(uVar2,uVar3,0x2cbe8de4,0x2cbd9654);
    uVar3 = FUN_0c909348(0x2011a0a0);
    FUN_0c88eedc(uVar2,uVar3,0x2cbe8de4,0x2ccef414);
    func_0x0c597290(uVar2,1,4,0xfffffff8);
    uVar3 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar3,0x2cc5af3c);
    func_0x0c596ac8(uVar3,uVar2,0x14,4,5);
    uVar2 = func_0x0c595bb0(param_2);
    func_0x0c597388();
    func_0x0c596248(uVar2,0x150,0x9c);
    func_0x0c596f60(uVar2,0,0);
    func_0x0c596cf0(uVar2,0x4000);
    func_0x0c597290(uVar2,1,0,0);
    uVar2 = func_0x0c597170(param_2);
    uVar3 = FUN_0c909348(0x2011a088);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c5966a0(uVar2,0x237e72,0);
    func_0x0c595c20(uVar2,0x2cc47d78);
    func_0x0c597290(uVar2,1,4,0x84);
    uVar2 = func_0x0c597170(param_2);
    uVar3 = FUN_0c909348(0x2011a088);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c5966a0(uVar2,0x237e72,0);
    func_0x0c595c20(uVar2,0x2cc47d80);
    iVar5 = 0x84;
    func_0x0c597290(uVar2,1,0x117);
  }
  piVar4 = *(int **)(param_1 + 0x48);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar1 = *piVar4;
  if (iVar1 == 0) {
    iVar1 = FUN_0c666eb4();
    *piVar4 = iVar1;
    if (iVar1 == 0) goto LAB_0c66ca20;
    *(undefined1 *)((int)piVar4 + 5) = 1;
  }
  if ((param_2 != 0) && (*(char *)((int)piVar4 + 6) == '\0')) {
    (**(code **)(iVar1 + 0x5c))
              (iVar1,0xc66c9b1,param_2,piVar4,iVar5,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
    (**(code **)(*piVar4 + 0x68))(*piVar4,0xc66c929,param_2,piVar4);
    iVar1 = *piVar4;
    *(undefined1 *)((int)piVar4 + 6) = 1;
  }
LAB_0c66ca20:
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(char *)(piVar4 + 1) = (char)iVar1;
  return;
}


