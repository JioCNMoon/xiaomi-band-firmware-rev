// FUN_0c667ea8 @ 0xc667ea8  (thumb)

void FUN_0c667ea8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc5a5c4,0x2cc57734,0x2cdcc174);
  piVar2 = piRam20107014;
  if (piRam20107014 == (int *)0x0) {
LAB_0c667edc:
    if (*piVar2 == 0) goto LAB_0c667ee6;
  }
  else {
    if (*piRam20107014 == 0) goto LAB_0c667ee6;
    iVar1 = *(int *)(*piRam20107014 + 0x14);
    if (iVar1 != 0) {
      func_0x0c597748(iVar1);
      piVar2 = piRam20107014;
      *(undefined4 *)(*piRam20107014 + 0x14) = 0;
      goto LAB_0c667edc;
    }
  }
  func_0x0c596b38();
  piVar2 = piRam20107014;
LAB_0c667ee6:
  *piVar2 = 0;
  func_0x0c596b38(piVar2);
  piRam20107014 = (int *)0x0;
  return;
}


