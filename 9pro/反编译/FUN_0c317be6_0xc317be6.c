// FUN_0c317be6 @ 0xc317be6  (thumb)

void FUN_0c317be6(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  iVar2 = FUN_0c30e73e(0x10);
  func_0x0c4349f0(iVar2,param_2,0x10);
  uVar4 = 0;
  *param_2 = 0;
  for (iVar3 = *(int *)(param_1 + 0x2c); iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
    uVar1 = *(ushort *)(param_1 + 0x5a);
    uVar4 = (*(short *)(iVar2 + 10) + uVar1 + 1) - *(short *)(param_1 + 0x54) & uVar1;
    if (uVar4 < ((*(short *)(iVar3 + 10) + uVar1 + 1) - *(short *)(param_1 + 0x54) & uVar1)) break;
  }
  FUN_0c30e8a8(param_1 + 0x2c,iVar3,iVar2,uVar4,param_4);
  return;
}


