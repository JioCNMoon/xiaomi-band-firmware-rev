// FUN_0c81ab70 @ 0xc81ab70  (thumb)

void FUN_0c81ab70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *unaff_r4;
  int *piVar2;
  int *unaff_r6;
  char in_ZR;
  int iStack_28;
  int *piStack_24;
  int *piStack_18;
  
  *(undefined4 *)(param_1 + 0xb8) = param_4;
  *(undefined4 *)(param_1 + 0xbc) = param_4;
  *(undefined4 *)(param_1 + 0xb4) = param_4;
  piVar1 = unaff_r6;
  if (in_ZR == '\0') {
    do {
      if ((int *)piVar1[4] == (int *)0x0) {
        piStack_24 = (int *)heapcheck();
        if ((char)piStack_24[0x36] == '\0') {
          return;
        }
        piStack_18 = &iStack_28;
        *(undefined1 *)(piStack_24 + 0x36) = 0;
        iStack_28 = 0x2cda7f88;
        (**(code **)(*piStack_24 + 0x50))(piStack_24,&iStack_28);
        if (piStack_18 == &iStack_28) {
          (**(code **)(iStack_28 + 0x10))();
        }
        else if (piStack_18 != (int *)0x0) {
          (**(code **)(*piStack_18 + 0x14))();
        }
        return;
      }
      piVar2 = piVar1 + 6;
      (**(code **)(*(int *)piVar1[4] + 0x18))();
      piVar1 = piVar2;
    } while (unaff_r4 != piVar2);
    if (unaff_r6 == (int *)0x0) {
      return;
    }
    do {
      while( true ) {
        piVar1 = (int *)unaff_r4[-2];
        unaff_r4 = unaff_r4 + -6;
        if (unaff_r4 != piVar1) break;
        (**(code **)(*unaff_r4 + 0x10))(unaff_r4);
        if (unaff_r6 == unaff_r4) goto LAB_0c81abb8;
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
    } while (unaff_r6 != unaff_r4);
  }
  else if (unaff_r6 == (int *)0x0) {
    return;
  }
LAB_0c81abb8:
  FUN_0c688864();
  return;
}


