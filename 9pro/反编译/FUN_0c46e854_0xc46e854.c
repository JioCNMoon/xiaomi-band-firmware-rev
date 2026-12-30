// FUN_0c46e854 @ 0xc46e854  (thumb)

void FUN_0c46e854(int param_1)

{
  int iVar1;
  
  switch(*(undefined4 *)(param_1 + 0x78)) {
  case 1:
    FUN_0c30c06c();
    return;
  case 2:
    FUN_0c070790(*(undefined4 *)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0;
    break;
  case 3:
    if (param_1 + 0x88 != *(int *)(param_1 + 0x88)) {
      FUN_0c3073e2();
    }
    iVar1 = FUN_0c307632(param_1);
    if (iVar1 != 0) {
      return;
    }
    break;
  case 4:
    FUN_0c3073e2(param_1 + 0x14);
    break;
  case 5:
    break;
  default:
    goto LAB_0c46e870;
  }
  FUN_0c30bbf4(param_1);
LAB_0c46e870:
  return;
}


