// FUN_0c3e2424 @ 0xc3e2424  (thumb)

void FUN_0c3e2424(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 3;
    uVar3 = 0x2c6ee877;
  }
  else {
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_0c06b0e8(6,0x2c757496,0x2c6ee86c,0x2c758771,param_4);
      iVar2 = FUN_0c3e1d44(param_1,*(undefined4 *)(param_1 + 0x40));
      if (iVar2 != -1) {
        uVar1 = FUN_0c3e2074(param_1);
        *(undefined4 *)(param_1 + 0x44) = uVar1;
      }
      *(undefined4 *)(param_1 + 0x40) = 0;
      if (param_2 == 0) {
        return;
      }
      if (iVar2 != 0) {
        return;
      }
      FUN_0c3dded4(param_1,*(undefined4 *)(param_1 + 0x2c));
      return;
    }
    uVar1 = 6;
    uVar3 = 0x2c75747b;
  }
  FUN_0c06b0e8(uVar1,uVar3,0x2c6ee86c,0x2c758771,param_4);
  return;
}


