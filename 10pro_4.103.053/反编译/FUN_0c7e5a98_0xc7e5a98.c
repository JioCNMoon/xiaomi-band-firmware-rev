// FUN_0c7e5a98 @ 0xc7e5a98  (thumb)

void FUN_0c7e5a98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((iRam201122c8 != 0) && (*(int *)(iRam201122c8 + 0xc) != 0)) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 == 0) {
      uVar3 = 0x2cca476c;
      uVar2 = *(undefined4 *)(iRam201122c8 + 0xc);
    }
    else {
      uVar3 = 0x2cca47a0;
      uVar2 = *(undefined4 *)(iRam201122c8 + 0xc);
    }
    (*(code *)0x1c0737f9)(uVar2,uVar3,param_3,param_4);
    return;
  }
  return;
}


