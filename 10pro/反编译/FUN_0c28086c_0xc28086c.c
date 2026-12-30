// FUN_0c28086c @ 0xc28086c  (thumb)

undefined4 FUN_0c28086c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 + *(int *)(param_1 + 8);
  if (*(code **)(param_1 + 0x14) == (code *)0x0) {
    if (*(uint *)(param_1 + 4) < uVar2) {
      return 0x55;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x14))(param_1,uVar2,0,0,param_4);
    if (iVar1 != 0) {
      return 0x55;
    }
  }
  *(uint *)(param_1 + 8) = uVar2;
  return 0;
}


