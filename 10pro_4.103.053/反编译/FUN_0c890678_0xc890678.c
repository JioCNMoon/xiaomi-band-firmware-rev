// FUN_0c890678 @ 0xc890678  (thumb)

void FUN_0c890678(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c88fb88(param_1,0,param_3,*(int *)(param_1 + 4),param_4);
    iVar1 = func_0x0c597298(*(undefined4 *)(param_1 + 0x30));
    if ((iVar1 == 0) || (iVar2 = func_0x0c596168(iVar1,0x2cdfad84), iVar2 == 0)) {
      (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x28));
    }
    else {
      *(byte *)(iVar1 + 0xae) = *(byte *)(iVar1 + 0xae) | 2;
      (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x28));
      *(byte *)(iVar1 + 0xae) = *(byte *)(iVar1 + 0xae) & 0xfd;
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  func_0x0c5966b0(param_1 + 0x38,0xc88fb3d);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x34) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  func_0x0c5972e8(uVar3);
  func_0x0c597388(uVar3);
  func_0x0c5964a8(uVar3,&UNK_0c897ef5);
  func_0x0c5964b8(uVar3,0x10);
  func_0x0c596248(uVar3,0x20000064);
  func_0x0c596f60(uVar3,0,0);
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


