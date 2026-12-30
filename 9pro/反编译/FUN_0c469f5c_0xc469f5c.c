// FUN_0c469f5c @ 0xc469f5c  (thumb)

int * FUN_0c469f5c(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = param_1[1];
  if (uVar3 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    uVar5 = uVar3 - 1;
    if ((uVar3 & uVar5) == 0) {
      uVar4 = param_2 & uVar5;
    }
    else {
      uVar4 = param_2;
      if (uVar3 <= param_2) {
        uVar4 = param_2 - uVar3 * (param_2 / uVar3);
      }
    }
    piVar1 = *(int **)(*param_1 + uVar4 * 4);
    if (piVar1 != (int *)0x0) {
      do {
        while( true ) {
          piVar1 = (int *)*piVar1;
          if (piVar1 == (int *)0x0) {
            return (int *)0x0;
          }
          uVar2 = piVar1[1];
          if (param_2 == uVar2) break;
          if ((uVar3 & uVar5) == 0) {
            uVar2 = uVar2 & uVar5;
          }
          else if (uVar3 <= uVar2) {
            uVar2 = uVar2 - uVar3 * (uVar2 / uVar3);
          }
          if (uVar4 != uVar2) {
            return (int *)0x0;
          }
        }
      } while (*(ushort *)(piVar1 + 2) != param_2);
    }
  }
  return piVar1;
}


