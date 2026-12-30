// FUN_0c9a98b4 @ 0xc9a98b4  (thumb)

int FUN_0c9a98b4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    switch(param_2) {
    case 0:
      break;
    case 1:
      return *(int *)(param_1 + 8);
    case 2:
      if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
        return 0;
      }
      iVar1 = (**(code **)(param_1 + 0x1c))();
      return iVar1;
    case 3:
      return *(int *)(param_1 + 0xc);
    case 4:
      return param_1 + 0x10;
    default:
      return 0;
    }
  }
  return param_1;
}


