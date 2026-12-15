// FUN_0c67ba10 @ 0xc67ba10  (thumb)

void FUN_0c67ba10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc5ee5c,0x2cc5eb3c,0x2cdcd374);
  if (iRam20107c2c == 0) {
    iRam20107c2c = func_0x0c596910(0x7c);
    if (iRam20107c2c == 0) {
      FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c,0x2cdcd374);
      return;
    }
  }
  iVar1 = iRam20107c2c;
  *(undefined1 *)(iRam20107c2c + 0x45) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  uVar2 = FUN_0c67342c();
  *(undefined4 *)(iVar1 + 0x48) = uVar2;
  iVar1 = iRam20107c2c;
  iVar3 = *(int *)(iRam20107c2c + 0x48);
  if (iVar3 != 0) {
    *(undefined4 *)(iRam20107c2c + 8) = param_2;
    *(undefined4 *)(iVar1 + 0x10) = param_3;
    FUN_0ca4ef40(6,0,0x2cc5eea0,0x2cc5eb3c,0x2cdcd374,param_3);
    (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0x14))();
    iVar1 = iRam20107c2c;
    uVar2 = FUN_0c89472c(param_2);
    iVar3 = iRam20107c2c;
    *(undefined4 *)(iVar1 + 4) = uVar2;
    func_0x0c596f60(*(undefined4 *)(iVar3 + 4),0,0);
    FUN_0c895e70(*(undefined4 *)(iRam20107c2c + 4),1);
    FUN_0c895e30(*(undefined4 *)(iRam20107c2c + 4),1);
    func_0x0c596798(*(undefined4 *)(iRam20107c2c + 8),0x2cc5eecc,0);
    (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0x28))
              (*(int *)(iRam20107c2c + 0x48),0xc67b27d,*(undefined4 *)(iRam20107c2c + 4),0);
    (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0x2c))
              (*(int *)(iRam20107c2c + 0x48),0xc67b265,*(undefined4 *)(iRam20107c2c + 4),0);
    (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0x30))
              (*(int *)(iRam20107c2c + 0x48),0xc67b24d,*(undefined4 *)(iRam20107c2c + 4),0);
    (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0x34))
              (*(int *)(iRam20107c2c + 0x48),0xc67b235,*(undefined4 *)(iRam20107c2c + 4),0);
    (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0x38))
              (*(int *)(iRam20107c2c + 0x48),0xc67b21d,*(undefined4 *)(iRam20107c2c + 4),0);
    (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0x3c))
              (*(int *)(iRam20107c2c + 0x48),0xc67b205,*(undefined4 *)(iRam20107c2c + 4),0);
    FUN_0c903324();
    FUN_0c9158ac();
    FUN_0c67b440();
    (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0x40))
              (*(int *)(iRam20107c2c + 0x48),0xc67b9c1,*(undefined4 *)(iRam20107c2c + 4),0);
    (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0x44))
              (*(int *)(iRam20107c2c + 0x48),0xc67b401,*(undefined4 *)(iRam20107c2c + 4),0);
    (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0xc))();
    *(undefined1 *)(iRam20107c2c + 0x45) = 1;
    return;
  }
  func_0x0c596b38();
  iRam20107c2c = iVar3;
  FUN_0ca4ef40(3,0,0x2cc5ee80,0x2cc5eb3c,0x2cdcd374);
  return;
}


