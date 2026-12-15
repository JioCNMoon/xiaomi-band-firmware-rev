// FUN_0c7b0ad8 @ 0xc7b0ad8  (thumb)

void FUN_0c7b0ad8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam2011208c;
  if (param_1 != 0) {
    return;
  }
  if ((((piRam2011208c == (int *)0x0) || (*piRam2011208c == 0)) ||
      (*(undefined1 *)(*piRam2011208c + 0x54) = 1, *piVar1 == 0)) || (iVar2 = piVar1[1], iVar2 == 0)
     ) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc93848,0x2cde491c);
    return;
  }
  (**(code **)(iVar2 + 0x74))();
  iVar2 = *(int *)(*piRam2011208c + 0x50);
  if (iVar2 == 0) {
    return;
  }
  func_0x0c596470(iVar2);
  if (*(char *)(*piRam2011208c + 0x46) != '\0') {
    return;
  }
  func_0x0c596148(iVar2);
  (**(code **)(piRam2011208c[1] + 0x5c))(piRam2011208c[1],3);
  (**(code **)(piRam2011208c[1] + 0x1dc))();
  iVar2 = *piRam2011208c;
  if (*(char *)(iVar2 + 0x54) == '\0') {
    (**(code **)(piRam2011208c[1] + 0x84))(piRam2011208c[1],1);
    iVar2 = *piRam2011208c;
  }
  *(undefined1 *)(iVar2 + 0x46) = 1;
  return;
}


