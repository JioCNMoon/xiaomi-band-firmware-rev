// FUN_0c9a98e4 @ 0xc9a98e4  (thumb)

void FUN_0c9a98e4(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    switch(param_3) {
    case 0:
      *param_2 = param_1;
      return;
    case 1:
      *param_2 = *(int *)(param_1 + 8);
      return;
    case 2:
      pcVar2 = *(code **)(param_1 + 0x1c);
      if (pcVar2 != (code *)0x0) {
        iVar1 = (*pcVar2)();
        *param_2 = iVar1;
        return;
      }
      break;
    case 3:
      pcVar2 = *(code **)(param_1 + 0xc);
      break;
    case 4:
      *(undefined2 *)param_2 = *(undefined2 *)(param_1 + 0x10);
      return;
    default:
      goto LAB_0c9a98f6;
    }
    *param_2 = (int)pcVar2;
    return;
  }
LAB_0c9a98f6:
  return;
}


