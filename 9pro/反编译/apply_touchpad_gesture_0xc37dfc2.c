// apply_touchpad_gesture @ 0xc37dfc2  (thumb)

int * apply_touchpad_gesture(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iStack_28;
  int iStack_24;
  
  iStack_28 = *param_2;
  iStack_24 = param_2[1];
  uVar1 = func_0x0c452ae0(&iStack_28,8);
  uVar4 = param_1[1];
  if (uVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uVar5 = uVar4 - 1;
    if ((uVar5 & uVar4) == 0) {
      uVar6 = uVar5 & uVar1;
    }
    else {
      uVar6 = uVar1;
      if (uVar4 <= uVar1) {
        uVar6 = uVar1 - uVar4 * (uVar1 / uVar4);
      }
    }
    piVar2 = *(int **)(*param_1 + uVar6 * 4);
    if (piVar2 != (int *)0x0) {
      do {
        while( true ) {
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) {
            return (int *)0x0;
          }
          uVar3 = piVar2[1];
          if (uVar1 == uVar3) break;
          if ((uVar5 & uVar4) == 0) {
            uVar3 = uVar3 & uVar5;
          }
          else if (uVar4 <= uVar3) {
            uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
          }
          if (uVar6 != uVar3) {
            return (int *)0x0;
          }
        }
      } while (piVar2[3] != param_2[1] || piVar2[2] != *param_2);
    }
  }
  return piVar2;
}


