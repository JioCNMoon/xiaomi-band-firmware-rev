// FUN_0c54002c @ 0xc54002c  (thumb)

void FUN_0c54002c(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_stack_00000000;
  int in_stack_00000004;
  
  piVar2 = piRam20119cec;
  if (piRam20119cec != (int *)0x0) {
    readjust_scroll(&stack0x00000000,10);
    piVar4 = piRam20119cec;
    piVar2[5] = in_stack_00000000;
    piVar2[6] = in_stack_00000004;
    if (((piVar4 != (int *)0x0) &&
        (((*piVar4 == 0 || (piVar4[1] == 0)) ||
         (FUN_0c53fea0(), piVar4 = piRam20119cec, piRam20119cec != (int *)0x0)))) &&
       (piVar4[2] != 0)) {
      FUN_0c53fc10();
    }
    iVar1 = iRam20119ce8;
    if ((iRam20119ce8 != 0) && (piRam20119cec[3] != 0)) {
      uVar3 = FUN_0c125c38(piRam20119cec[3] + 10);
      FUN_0c40a950(iVar1,uVar3);
    }
    return;
  }
  return;
}


