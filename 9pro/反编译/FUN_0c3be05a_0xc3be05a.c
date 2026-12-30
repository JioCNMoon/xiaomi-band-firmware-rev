// FUN_0c3be05a @ 0xc3be05a  (thumb)

void FUN_0c3be05a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(param_1 + 0x5c))
                    (param_1,*(undefined4 *)(param_1 + 0x48),param_3,*(code **)(param_1 + 0x5c),
                     param_4);
  FUN_0c3bdf02(param_1,uVar1);
  iVar2 = FUN_0c1c1d68(param_1);
  if (0 < iVar2) {
    FUN_0c1c2ca0(param_1,iVar2,0);
  }
  return;
}


