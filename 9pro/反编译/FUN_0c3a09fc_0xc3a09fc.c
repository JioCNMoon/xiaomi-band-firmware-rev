// FUN_0c3a09fc @ 0xc3a09fc  (thumb)

int * FUN_0c3a09fc(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iStack_1c;
  
  iStack_1c = *param_2;
  uVar1 = FUN_0c452ae0(&iStack_1c);
  uVar4 = param_1[1];
  if (uVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uVar6 = uVar4 - 1;
    if ((uVar4 & uVar6) == 0) {
      uVar5 = uVar1 & uVar6;
    }
    else {
      uVar5 = uVar1;
      if (uVar4 <= uVar1) {
        uVar5 = uVar1 - uVar4 * (uVar1 / uVar4);
      }
    }
    piVar2 = *(int **)(*param_1 + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      do {
        while( true ) {
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) {
            return (int *)0x0;
          }
          uVar3 = piVar2[1];
          if (uVar1 == uVar3) break;
          if ((uVar4 & uVar6) == 0) {
            uVar3 = uVar3 & uVar6;
          }
          else if (uVar4 <= uVar3) {
            uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
          }
          if (uVar5 != uVar3) {
            return (int *)0x0;
          }
        }
      } while (piVar2[2] != *param_2);
    }
  }
  return piVar2;
}


