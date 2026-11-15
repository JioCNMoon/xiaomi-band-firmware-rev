// at_stop_loop_example @ 0xc0403ec  (thumb)

int at_stop_loop_example(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int unaff_r5;
  
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (unaff_r5 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c), unaff_r5 != 0)) goto LAB_0c040404;
  uVar2 = 0x9e;
  while( true ) {
    func_0x0c064b8a(0x2c5d9c4e,uVar2,0);
LAB_0c040404:
    iVar1 = func_0x0c069dfc(unaff_r5 + 0x10);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_0c03e940(unaff_r5);
    if (*(char *)(unaff_r5 + 0x20) == '\0') break;
    cVar3 = *(char *)(unaff_r5 + 0x20) + -1;
    *(char *)(unaff_r5 + 0x20) = cVar3;
    if ((cVar3 != '\0') || (*(char *)(unaff_r5 + 0x23) == '\0')) goto LAB_0c040442;
    iVar1 = FUN_0c03fbc8(unaff_r5);
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = 0xc9;
  }
  iVar1 = -5;
LAB_0c040442:
  func_0x0c069e8c(unaff_r5 + 0x10);
  return iVar1;
}


