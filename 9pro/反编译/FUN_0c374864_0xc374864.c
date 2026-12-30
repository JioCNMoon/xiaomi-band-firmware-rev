// FUN_0c374864 @ 0xc374864  (thumb)

bool FUN_0c374864(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0c35e5e0(3,0x2c741ce6,0x2c741cd8,199,param_4);
    bVar2 = false;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 8))();
    if (((iVar1 == 0xd) || (iVar1 = (**(code **)(*param_1 + 8))(param_1), iVar1 == 0xe)) ||
       (iVar1 = (**(code **)(*param_1 + 8))(param_1), iVar1 == 0xf)) {
      bVar2 = true;
    }
    else {
      iVar1 = (**(code **)(*param_1 + 8))(param_1);
      bVar2 = iVar1 == 0x10;
    }
  }
  return bVar2;
}


