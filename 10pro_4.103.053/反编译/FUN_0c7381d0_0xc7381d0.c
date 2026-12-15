// FUN_0c7381d0 @ 0xc7381d0  (thumb)

void FUN_0c7381d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  iVar1 = FUN_0c8fff2c();
  bVar3 = iVar1 == 1;
  *(undefined4 *)(param_1 + 0xc) = 0xc7381c1;
  *(bool *)(param_1 + 0x34) = bVar3;
  func_0x0c596b90(param_1 + 0x14,!bVar3,0xc7381c1,bVar3,param_4);
  uVar2 = FUN_0c8f7330(9,&UNK_0c738215,0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}


