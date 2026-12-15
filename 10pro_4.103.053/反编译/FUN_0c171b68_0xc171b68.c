// FUN_0c171b68 @ 0xc171b68  (thumb)

void FUN_0c171b68(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  FUN_0c171e04(param_2,param_3,param_3,param_4,param_4);
  iVar1 = FUN_0c171dac(param_2);
  if ((iVar1 != 0) || (iVar1 = FUN_0c171dcc(param_2), iVar1 == 0)) {
    return;
  }
  pcVar3 = *(code **)(param_1 + 0x1c);
  uVar2 = FUN_0c171ddc(param_2);
  (*pcVar3)(uVar2,param_3);
  if ((param_2 - *(int *)(param_2 + 8) != 0x20101378) && (param_2 != *(int *)(param_2 + 8))) {
    FUN_0ca57f88();
    return;
  }
  return;
}


