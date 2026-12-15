// FUN_0c542854 @ 0xc542854  (thumb)

void FUN_0c542854(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar3 = 0;
    iVar2 = param_1;
    do {
      FUN_0ca4ec80(param_2,*(undefined4 *)(iVar2 + 0xc),param_3,uVar1,param_4);
      FUN_0ca4ec80(param_2,0x2cbe8ba0,param_3);
      FUN_0ca4ec80(param_2,*(undefined4 *)(iVar2 + 0x10),param_3);
      FUN_0ca4ec80(param_2,0x2cbf3948,param_3);
      uVar1 = *(uint *)(param_1 + 8);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 8;
    } while (uVar3 < uVar1);
  }
  return;
}


