// FUN_0c7bd810 @ 0xc7bd810  (thumb)

void FUN_0c7bd810(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  switch(param_2) {
  case 0:
    uVar1 = 0x2cc9c930;
    if (param_3 != 0) {
      uVar1 = 0x2cc9c8fc;
    }
    break;
  case 1:
    uVar1 = 0x2cc9c8c8;
    if (param_3 != 0) {
      uVar1 = 0x2cc9c894;
    }
    break;
  case 2:
    uVar1 = 0x2cc9c964;
    break;
  case 3:
    uVar1 = 0x2cc9c99c;
    break;
  case 4:
    uVar1 = 0x2cc9c9d0;
    break;
  case 5:
    uVar1 = 0x2cc9ca04;
    break;
  case 6:
    uVar1 = 0x2cc9ca38;
    break;
  case 7:
    uVar1 = 0x2cc9ca6c;
    break;
  case 8:
    uVar1 = 0x2cc9caa0;
    break;
  default:
    uVar1 = 0x2cc9cad8;
  }
  (*(code *)0x1c0737f9)(param_1,uVar1);
  return;
}


