// FUN_0c7e5afc @ 0xc7e5afc  (thumb)

void FUN_0c7e5afc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (iRam201122c8 != 0) {
    iVar2 = func_0x0c596428(param_2);
    iVar3 = iRam201122c8;
    *(bool *)(iRam201122c8 + 0x1e) = iVar2 != 0;
    if (((iVar2 == 0) && (*(int *)(iVar3 + 0x14) != 0)) && (iVar3 = func_0x0c597068(), iVar3 != 0))
    {
      if ((*(int *)(iRam201122c8 + 0x14) != 0) && (iVar3 = func_0x0c597068(), iVar3 != 0)) {
        iVar2 = *(int *)(iRam201122c8 + 0x14);
        uVar1 = FUN_0ca41974(0x2cca4624);
        iVar3 = iRam201122c8;
        *(undefined4 *)(iVar2 + 0x18) = uVar1;
        iVar3 = func_0x0c597210(*(undefined4 *)(iVar3 + 0x14),0);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cca4698,0x2cc966e4,0x2cde77a8);
          return;
        }
        uVar1 = FUN_0ca41974(0x2cca4624);
        (*(code *)0x1c075625)(iVar3,uVar1);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cca4678,0x2cc966e4,0x2cde77a8);
      return;
    }
  }
  return;
}


