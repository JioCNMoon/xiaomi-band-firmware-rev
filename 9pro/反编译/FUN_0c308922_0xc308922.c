// FUN_0c308922 @ 0xc308922  (thumb)

int FUN_0c308922(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0xda8) = 0;
  *(undefined4 *)(param_1 + 0xda4) = 0;
  *(undefined4 *)(param_1 + 0xdc4) = 0;
  *(undefined4 *)(param_1 + 0xdc8) = 0;
  uVar1 = FUN_0c3088d8(param_1,3,0x4000,0,param_4);
  *(undefined4 *)(param_1 + 0xdc4) = uVar1;
  uVar1 = FUN_0c3088d8(param_1,4,0x4000);
  *(undefined4 *)(param_1 + 0xdc8) = uVar1;
  uVar1 = FUN_0c3088d8(param_1,1,0x41b6);
  *(undefined4 *)(param_1 + 0xda4) = uVar1;
  iVar2 = FUN_0c3088d8(param_1,2,0x41b6);
  *(int *)(param_1 + 0xda8) = iVar2;
  iVar3 = iVar2;
  if ((((iVar2 != 0) && (iVar3 = *(int *)(param_1 + 0xda4), iVar3 != 0)) &&
      (iVar3 = *(int *)(param_1 + 0xdc4), iVar3 != 0)) &&
     (iVar3 = *(int *)(param_1 + 0xdc8), iVar3 != 0)) {
    if (*(int *)(param_1 + 0x4c) == 0) {
      FUN_0c3085bc();
    }
    else {
      FUN_0c3073e2(iVar2 + 0x20);
    }
    iVar3 = 1;
  }
  return iVar3;
}


