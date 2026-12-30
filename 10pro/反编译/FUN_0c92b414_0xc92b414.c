// FUN_0c92b414 @ 0xc92b414  (thumb)

void FUN_0c92b414(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = param_5;
  FUN_0c8d17f8();
  uVar3 = (((param_4 - param_1[0x25]) - param_1[0x26]) - param_1[0x21]) - param_1[0x22];
  uVar4 = (((param_5 - param_1[0x27]) - param_1[0x28]) - param_1[0x23]) - param_1[0x24];
  iVar1 = func_0x0ca011c8(param_1[0x9c]);
  if ((int)uVar4 <= (int)uVar3) {
    uVar3 = uVar4;
  }
  uVar4 = (uint)*(ushort *)(iVar1 + 6);
  if ((uint)*(ushort *)(iVar1 + 4) <= (uint)*(ushort *)(iVar1 + 6)) {
    uVar4 = (uint)*(ushort *)(iVar1 + 4);
  }
  if (0 < (int)uVar3) {
    if (uVar4 != uVar3) {
      func_0x0ca01100(param_1[0x9c]);
      iVar2 = (**(code **)(*param_1 + 0xe4))(param_1,2);
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0xdc))(param_1,2);
      }
    }
    return;
  }
  FUN_0c9089b4(2,0x2cca786c,0x2cca7854,uVar3,iVar2);
  return;
}


