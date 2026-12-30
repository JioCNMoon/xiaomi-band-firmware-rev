// FUN_0c447848 @ 0xc447848  (thumb)

void FUN_0c447848(int param_1)

{
  char cVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  iRam2010ff54 = param_1;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8b7cc,0x2cb9720c,0x2cd1f080);
    iVar2 = *(int *)(unaff_r8 + 0xc);
    if (iVar2 != 0) goto LAB_0c447858;
LAB_0c4478e0:
    FUN_0c4469b0(*(undefined4 *)(unaff_r8 + 8));
  }
  else {
    iVar2 = *(int *)(unaff_r8 + 0xc);
    if (iVar2 == 0) goto LAB_0c4478e0;
LAB_0c447858:
    if (*(short *)(iVar2 + 8) == 0) {
      FUN_0c447db8();
      cVar1 = *(char *)(unaff_r5 + 8);
      goto joined_r0x0c447876;
    }
    FUN_0c447060();
  }
  cVar1 = *(char *)(unaff_r5 + 8);
joined_r0x0c447876:
  if (cVar1 == '\0') {
    return;
  }
  FUN_0c130d20(6,0x2cb9767c,0x2cb9720c,0x2cd1f098);
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  *(undefined2 *)(unaff_r7 + 10) = 0x3f;
  (*pcRam200eb6e0)(unaff_r7 + 4);
  return;
}


