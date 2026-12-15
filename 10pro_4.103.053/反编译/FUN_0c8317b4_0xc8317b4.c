// FUN_0c8317b4 @ 0xc8317b4  (thumb)

void FUN_0c8317b4(undefined4 param_1)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = func_0x0c597210(param_1,1);
  if (iVar3 == 0) {
    iVar3 = func_0x0c597210(param_1,0);
    if (iVar3 != 0) {
      iVar5 = *(int *)(iVar3 + 0x1c);
      iVar4 = func_0x0c596de8();
      uVar6 = (iVar5 + (iVar4 >> 1)) - 0xa8;
      uVar1 = (int)uVar6 >> 0x1f;
      uVar2 = func_0x0c596828((uVar6 ^ uVar1) - uVar1,0,0x102,0xff,0x66);
      (*(code *)0x2c5ca5)(iVar3,uVar2,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccb2bd4,0x2ccb1358,0x2cded6c8);
  }
  else {
    iVar3 = func_0x0c597210(iVar3,0);
    if (iVar3 != 0) {
      iVar5 = *(int *)(iVar3 + 0x1c);
      iVar4 = func_0x0c596de8();
      uVar6 = (iVar5 + (iVar4 >> 1)) - 0xa8;
      uVar1 = (int)uVar6 >> 0x1f;
      uVar2 = func_0x0c596828((uVar6 ^ uVar1) - uVar1,0,0x102,0xff,0x66);
      func_0x0c596790(iVar3,uVar2,0);
      (*(code *)0x2c5be1)(iVar3,uVar2,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccb2bb8,0x2ccb1358,0x2cded6c8);
  }
  return;
}


