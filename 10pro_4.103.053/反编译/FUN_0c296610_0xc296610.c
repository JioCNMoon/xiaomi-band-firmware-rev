// FUN_0c296610 @ 0xc296610  (thumb)

undefined4 FUN_0c296610(int param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 auStack_ac [38];
  
  if (param_3 == (undefined4 *)0x0) {
    param_3 = auStack_ac;
  }
  if (param_4 == 3) {
    uVar1 = 1;
    uVar4 = 6;
  }
  else if (param_4 == 6) {
    uVar1 = 1;
    uVar4 = 0;
  }
  else {
    uVar1 = 2;
    uVar4 = 0x11;
  }
  *param_3 = *(undefined4 *)(param_2 + 4);
  param_3[1] = uVar1;
  param_3[2] = uVar4;
  uVar3 = *(uint *)(param_2 + 0x10);
  if (0x83 < uVar3) {
    uVar3 = 0x84;
  }
  param_3[3] = uVar3;
  func_0x0c595e30(param_3 + 4,*(undefined4 *)(param_2 + 0x18));
  if (*(int *)(param_1 + 0x18c) == 0) {
    iVar2 = FUN_0ca21698(*param_3,param_3[1],param_3[2]);
    *param_5 = iVar2;
  }
  else {
    FUN_0c2b662c(param_1,1);
    iVar2 = (**(code **)(param_1 + 0x18c))(*(undefined4 *)(param_1 + 400),0,param_3);
    *param_5 = iVar2;
    FUN_0c2b662c(param_1,0);
    iVar2 = *param_5;
  }
  if (iVar2 == -1) {
    uVar1 = 7;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


