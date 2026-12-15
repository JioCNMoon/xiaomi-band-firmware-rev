// FUN_0c69ad34 @ 0xc69ad34  (thumb)

void FUN_0c69ad34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  aiStack_24[0] = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 200) + 0x54))(param_2,aiStack_24);
  if (aiStack_24[0] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(aiStack_24[0] + 0x18);
  }
  iVar3 = iVar1;
  FUN_0ca4ef40(6,0,0x2cc64e04,0x2cc65e90,0x2cdcf12c,param_3,aiStack_24[0],uVar2,iVar1);
  if (0 < iVar1) {
    if (aiStack_24[0] != 0) {
      if (iVar1 < 4) {
        iVar3 = iVar1 * 0x1fc;
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc64e70,0x2cc65e90,0x2cdcf144,param_3,iVar1,3,iVar3);
        iVar1 = 3;
        iVar3 = 0x5f4;
      }
      param_1 = param_7 * 0x5f4 + param_1;
      iVar4 = param_1 + 0x4f0;
      func_0x0c595e30(iVar4,aiStack_24[0],iVar3);
      func_0x0c597080(param_4,iVar4);
      iVar3 = *(int *)(param_1 + 0x508);
      goto LAB_0c69ada4;
    }
    FUN_0ca4ef40(4,0,0x2cc64e40,0x2cc65e90,0x2cdcf144,param_3,iVar1,uVar2,iVar3);
  }
  iVar3 = 0;
  func_0x0c596e18(param_7 * 0x5f4 + param_1 + 0x4f0,0);
  func_0x0c597080(param_4,0);
  iVar1 = iVar3;
LAB_0c69ada4:
  func_0x0c596b90(param_5,iVar3);
  func_0x0c596b90(param_6,iVar1);
  return;
}


