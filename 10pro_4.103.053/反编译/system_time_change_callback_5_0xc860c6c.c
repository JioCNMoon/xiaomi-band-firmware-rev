// system_time_change_callback_5 @ 0xc860c6c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void system_time_change_callback_5(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_0ca4ef40(6,0,0x2ccbf7cc,0x2cc56d34,0x2cdf8c0c,param_1,param_2,param_3);
  iVar2 = func_0x0c597140(param_1,0x2cc527fc);
  piVar4 = piRam200eada8;
  if (iVar2 == 0) {
    while( true ) {
      if (piVar4 == (int *)0x200eada8) {
        return;
      }
      if (*(char *)(piVar4 + 0x12) != '\0') break;
      piVar4 = (int *)*piVar4;
    }
    cVar1 = *(char *)((int)piVar4 + 0x49);
  }
  else {
    if (piRam200eada8 == (int *)0x200eada8) {
      return;
    }
    iVar2 = func_0x0c597140(piRam200eada8 + 2,param_1);
    while (iVar2 != 0) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x200eada8) {
        return;
      }
      iVar2 = func_0x0c597140(piVar4 + 2,param_1);
    }
    if (piVar4 == (int *)0x0) {
      return;
    }
    cVar1 = *(char *)((int)piVar4 + 0x49);
  }
  if (cVar1 == '\0') {
    if (param_3 == 0) goto LAB_0c860cd6;
    uVar3 = 1;
    if (param_2 != 0) {
LAB_0c860d26:
      FUN_0c860af0(0x2cc527fc,uVar3);
      *(char *)(piVar4 + 0x12) = (char)param_2;
      *(char *)((int)piVar4 + 0x49) = (char)param_3;
      return;
    }
  }
  else {
    if (param_3 != 0) goto LAB_0c860cd6;
    if (param_2 != 0) {
      uVar3 = 0;
      goto LAB_0c860d26;
    }
    uVar3 = 0;
  }
  FUN_0c860af0(piVar4 + 2,uVar3);
LAB_0c860cd6:
  *(char *)(piVar4 + 0x12) = (char)param_2;
  *(char *)((int)piVar4 + 0x49) = (char)param_3;
  return;
}


