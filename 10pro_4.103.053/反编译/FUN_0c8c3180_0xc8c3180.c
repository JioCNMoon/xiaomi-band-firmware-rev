// FUN_0c8c3180 @ 0xc8c3180  (thumb)

int FUN_0c8c3180(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(iVar5 + 0x78);
  iVar1 = iVar5;
  do {
    iVar1 = func_0x0c597298(iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  } while (iVar3 != iVar1);
  iVar1 = *(int *)(iVar5 + 0x5c);
  if (iVar1 != 0) {
    func_0x0c595e08();
    iVar1 = func_0x0c595dd0(*(undefined4 *)(iVar5 + 0x5c));
    *(undefined4 *)(iVar5 + 0x5c) = 0;
  }
  if (iVar6 == 0) {
    return iVar1;
  }
  uVar4 = *(undefined4 *)(iVar6 + 0x68);
  func_0x0c5974a8();
  uVar2 = func_0x0c597228();
  func_0x0c5963f0(uVar4,uVar2);
  func_0x0c596cf0(*(undefined4 *)(iVar6 + 0x68),1);
  FUN_0c8e8f70(iVar6,extraout_r1,param_3,param_4,unaff_r7,in_lr);
  return 0;
}


