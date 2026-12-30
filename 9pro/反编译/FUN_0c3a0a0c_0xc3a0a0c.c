// FUN_0c3a0a0c @ 0xc3a0a0c  (thumb)

int * FUN_0c3a0a0c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar6;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  uVar1 = FUN_0c452ae0(unaff_r7 + param_2);
  uVar4 = unaff_r8[1];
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
    piVar2 = *(int **)(*unaff_r8 + uVar5 * 4);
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
      } while (piVar2[2] != *unaff_r6);
    }
  }
  return piVar2;
}


