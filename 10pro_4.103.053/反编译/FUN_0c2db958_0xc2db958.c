// FUN_0c2db958 @ 0xc2db958  (thumb)

undefined4 FUN_0c2db958(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x9c) + 4);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 100);
  if ((int)(uVar1 << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x58) != 0) {
      (**(code **)(iVar3 + 8))(iVar3);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  else {
    *(uint *)(*(int *)(param_1 + 0x9c) + 4) = uVar1 | 1;
  }
  if (0 < param_2) {
    iVar3 = (**(code **)(iVar3 + 4))(iVar3,param_2);
    if (iVar3 == 0) {
      uVar2 = 0x40;
    }
    else {
      func_0x0c596e18(iVar3,0,param_2);
      uVar2 = 0;
    }
    *(int *)(param_1 + 0x58) = iVar3;
    return uVar2;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return 6;
}


