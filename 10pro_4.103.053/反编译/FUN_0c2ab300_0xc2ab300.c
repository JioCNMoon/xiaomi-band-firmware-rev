// FUN_0c2ab300 @ 0xc2ab300  (thumb)

undefined4 FUN_0c2ab300(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)(param_1 + 0xc4) + param_2;
  if (param_2 < 0x4b000) {
    *(uint *)(param_1 + 0xc4) = uVar1;
    uVar2 = *(int *)(param_1 + 0xd30) + param_2;
    *(uint *)(param_1 + 0xd30) = uVar2;
    if (param_3 == 0) {
      *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + param_2;
    }
    if (uVar1 < 0x4b001) {
      if (0x5dc000 < uVar2) {
        FUN_0c29cd8c(param_1,0x2cbeac54,uVar2,0x5dc000,param_4);
        return 0x38;
      }
      return 0;
    }
  }
  else if (uVar1 == 0) {
    return 0;
  }
  FUN_0c29cd8c(param_1,0x2cbeac54,uVar1,0x4b000,param_4);
  return 0x38;
}


