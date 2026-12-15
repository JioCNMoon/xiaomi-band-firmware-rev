// FUN_0c8a35b4 @ 0xc8a35b4  (thumb)

void FUN_0c8a35b4(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    switch(param_3) {
    case 0:
      *param_2 = param_1;
      return;
    case 1:
      *param_2 = *(int *)(param_1 + 0xc);
      return;
    case 2:
      pcVar2 = *(code **)(param_1 + 0x24);
      if (pcVar2 != (code *)0x0) {
        iVar1 = (*pcVar2)();
        *param_2 = iVar1;
        return;
      }
      break;
    case 3:
      pcVar2 = *(code **)(param_1 + 0x10);
      break;
    case 4:
      *(undefined2 *)param_2 = *(undefined2 *)(param_1 + 0x14);
      return;
    case 5:
      *(undefined1 *)param_2 = *(undefined1 *)(param_1 + 0x17);
      return;
    case 6:
      *(undefined1 *)param_2 = *(undefined1 *)(param_1 + 0x18);
      return;
    default:
      goto LAB_0c8a35c8;
    }
    *param_2 = (int)pcVar2;
    return;
  }
LAB_0c8a35c8:
  return;
}


