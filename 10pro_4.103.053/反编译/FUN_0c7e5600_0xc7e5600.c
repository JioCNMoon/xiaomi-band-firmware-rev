// FUN_0c7e5600 @ 0xc7e5600  (thumb)

void FUN_0c7e5600(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(int *)(iRam201122c8 + 0x14) != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
    iVar3 = *(int *)(iRam201122c8 + 0x14);
    uVar2 = FUN_0ca41974(0x2cca4624);
    iVar1 = iRam201122c8;
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
    iVar1 = func_0x0c597210(*(undefined4 *)(iVar1 + 0x14),0);
    if (iVar1 != 0) {
      uVar2 = FUN_0ca41974(0x2cca4624);
      (*(code *)0x1c075625)(iVar1,uVar2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cca4698,0x2cc966e4,0x2cde77a8);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca4678,0x2cc966e4,0x2cde77a8);
  return;
}


