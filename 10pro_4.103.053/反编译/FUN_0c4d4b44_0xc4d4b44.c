// FUN_0c4d4b44 @ 0xc4d4b44  (thumb)

bool FUN_0c4d4b44(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc211fc,0x2cc211ec,0xd0);
    bVar1 = false;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 8))();
    if ((((iVar2 != 0xd) && (iVar2 = (**(code **)(*param_1 + 8))(param_1), iVar2 != 0xe)) &&
        (iVar2 = (**(code **)(*param_1 + 8))(param_1), iVar2 != 0xf)) &&
       (iVar2 = (**(code **)(*param_1 + 8))(param_1), iVar2 != 0x10)) {
      iVar2 = (**(code **)(*param_1 + 8))(param_1);
      return iVar2 == 0x11;
    }
    bVar1 = true;
  }
  return bVar1;
}


