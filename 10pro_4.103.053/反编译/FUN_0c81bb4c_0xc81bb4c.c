// FUN_0c81bb4c @ 0xc81bb4c  (thumb)

void FUN_0c81bb4c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c81e0f4();
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 != 0) {
    if (param_1 == 4) {
      iVar6 = FUN_0c81e0f4();
      if (*(char *)(iVar6 + 0x1a) == '\0') {
        (**(code **)(iVar1 + 0x58))(iVar1,4,0x2cc7fa0c);
        piVar2 = (int *)FUN_0c81e0f4();
        iVar6 = *piVar2;
        goto joined_r0x0c81bc2e;
      }
    }
    else if (param_1 == 6) {
      (**(code **)(iVar1 + 0x58))(iVar1,1,0x2cbe1408);
    }
  }
  piVar2 = (int *)FUN_0c81e0f4();
  iVar6 = *piVar2;
joined_r0x0c81bc2e:
  if (iVar6 != 0) {
    func_0x0c5972e8(iVar6);
    func_0x0c5974f0(iVar6);
    uVar3 = func_0x0c595bb0(iVar6);
    func_0x0c597388();
    uVar4 = func_0x0c596de8(iVar6);
    uVar5 = func_0x0c596fa0(iVar6);
    func_0x0c596248(uVar3,uVar4,uVar5);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c5964d0(uVar3,uStack_24,0);
    func_0x0c596f60(uVar3,0xff,0);
    func_0x0c596cf0(uVar3,0x40000);
    func_0x0c597290(uVar3,2,0,0);
    FUN_0c81dee8(iVar6,param_2,param_3);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x44))(iVar1,2);
    }
    iVar1 = FUN_0c81e0f4();
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x38))(iVar1,1);
    }
    uVar3 = func_0x0c5965a8(iVar6);
    func_0x0c596cf0(uVar3,0x40000);
    func_0x0c5963e8(uVar3,0x2ccaeb24);
    func_0x0c597290(uVar3,5,0,3);
    uVar3 = func_0x0c5965a8(iVar6);
    func_0x0c5963e8(uVar3,0x2ccaeb50);
    iVar1 = FUN_0c81e0f4();
    if (*(char *)(iVar1 + 0x20) == '\0') {
      func_0x0c597290(uVar3,5,0);
    }
    else {
      func_0x0c597290(uVar3,5,0,0xffffffec);
    }
    func_0x0c596cf0(uVar3,2);
    func_0x0c596cf0(uVar3,0x40000);
    (*(code *)0x2c6c0d)(uVar3,0xc819621,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdec10c);
  return;
}


