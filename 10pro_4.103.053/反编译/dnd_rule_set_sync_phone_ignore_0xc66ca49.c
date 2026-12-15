// dnd_rule_set_sync_phone_ignore @ 0xc66ca49  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_set_sync_phone_ignore(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar1 = func_0x0c596910(0x28);
    if (iVar1 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c66cc08,_DAT_0c66cc04,_DAT_0c66cc00);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar1;
  }
  iVar1 = func_0x0c596478(param_2);
  uVar2 = extraout_r3;
  if (iVar1 == 0) {
    func_0x0c596248(param_2,0x150,0x9c);
    func_0x0c597238(param_2,0,0);
    func_0x0c596798(param_2,_DAT_0c66cbd8,0);
    uVar2 = func_0x0c88ee44(param_2);
    uVar3 = func_0x0c909348(_DAT_0c66cbdc);
    func_0x0c88eedc(uVar2,uVar3,_DAT_0c66cbe4,_DAT_0c66cbe0);
    uVar3 = func_0x0c909348(_DAT_0c66cbe8);
    func_0x0c88eedc(uVar2,uVar3,_DAT_0c66cbe4,_DAT_0c66cbec);
    func_0x0c597290(uVar2,1,4,0xfffffff8);
    uVar3 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar3,_DAT_0c66cbf0);
    func_0x0c596ac8(uVar3,uVar2,0x14,4,5);
    uVar2 = func_0x0c595bb0(param_2);
    func_0x0c597388();
    func_0x0c596248(uVar2,0x150,0x9c);
    func_0x0c596f60(uVar2,0,0);
    func_0x0c596cf0(uVar2,0x4000);
    func_0x0c597290(uVar2,1,0,0);
    uVar2 = func_0x0c597170(param_2);
    uVar3 = func_0x0c909348(_DAT_0c66cbf4);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c5966a0(uVar2,0x237e72,0);
    func_0x0c595c20(uVar2,_DAT_0c66cbf8);
    func_0x0c597290(uVar2,1,4,0x84);
    uVar2 = func_0x0c597170(param_2);
    uVar3 = func_0x0c909348(_DAT_0c66cbf4);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c5966a0(uVar2,0x237e72,0);
    func_0x0c595c20(uVar2,_DAT_0c66cbfc);
    func_0x0c597290(uVar2,1,0x117,0x84);
    uVar2 = extraout_r3_00;
  }
  piVar4 = *(int **)(param_1 + 0x48);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar1 = *piVar4;
  if (iVar1 == 0) {
    iVar1 = func_0x0c666eb4();
    *piVar4 = iVar1;
    if (iVar1 == 0) goto LAB_0c66ca20;
    *(undefined1 *)((int)piVar4 + 5) = 1;
  }
  if ((param_2 != 0) && (*(char *)((int)piVar4 + 6) == '\0')) {
    (**(code **)(iVar1 + 0x5c))
              (iVar1,_DAT_0c66ca40,param_2,piVar4,uVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_lr
              );
    (**(code **)(*piVar4 + 0x68))(*piVar4,_DAT_0c66ca44,param_2,piVar4);
    iVar1 = *piVar4;
    *(undefined1 *)((int)piVar4 + 6) = 1;
  }
LAB_0c66ca20:
  *(bool *)(piVar4 + 1) = iVar1 != 0;
  return;
}


