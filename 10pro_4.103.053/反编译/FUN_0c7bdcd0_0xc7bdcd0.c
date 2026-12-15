// FUN_0c7bdcd0 @ 0xc7bdcd0  (thumb)

void FUN_0c7bdcd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((iRam201120b4 != 0) && (*(int *)(iRam201120b4 + 0x34) != 0)) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 == 0) {
      if (*(char *)(iRam201120b4 + 0x49) != '\0') {
        iVar1 = 1;
        goto LAB_0c7bdcfe;
      }
    }
    else if (*(char *)(iRam201120b4 + 0x48) != '\0') {
      iVar1 = 0;
LAB_0c7bdcfe:
      if (*(int *)(iRam201120b4 + 0x34) == 0) {
        return;
      }
      switch(*(undefined1 *)(iRam201120b4 + 0x40)) {
      case 0:
        uVar2 = 0x2cc9c930;
        param_4 = 0x2cc9c8fc;
        if (iVar1 != 0) {
          uVar2 = 0x2cc9c8fc;
        }
        break;
      case 1:
        uVar2 = 0x2cc9c8c8;
        param_4 = 0x2cc9c894;
        if (iVar1 != 0) {
          uVar2 = 0x2cc9c894;
        }
        break;
      case 2:
        uVar2 = 0x2cc9c964;
        break;
      case 3:
        uVar2 = 0x2cc9c99c;
        break;
      case 4:
        uVar2 = 0x2cc9c9d0;
        break;
      case 5:
        uVar2 = 0x2cc9ca04;
        break;
      case 6:
        uVar2 = 0x2cc9ca38;
        break;
      case 7:
        uVar2 = 0x2cc9ca6c;
        break;
      case 8:
        uVar2 = 0x2cc9caa0;
        break;
      default:
        uVar2 = 0x2cc9cad8;
      }
      (*(code *)0x1c0737f9)(*(int *)(iRam201120b4 + 0x34),uVar2,iVar1,param_4);
      return;
    }
  }
  return;
}


