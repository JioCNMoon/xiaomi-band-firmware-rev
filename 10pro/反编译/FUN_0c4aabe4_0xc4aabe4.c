// FUN_0c4aabe4 @ 0xc4aabe4  (thumb)

void FUN_0c4aabe4(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r5;
  func_0x0c4c8980();
  iVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0x2cbae040;
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 100) = unaff_r8;
  *(undefined2 *)(unaff_r7 + 0x68) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x6c) = unaff_r5;
  if (iVar1 != 0) {
    FUN_0c9908dc();
    *unaff_r4 = 0;
  }
  iVar1 = FUN_0c9904d4();
  *unaff_r4 = iVar1;
  iVar1 = FUN_0c454360();
  if (iVar1 == 0) {
    FUN_0c99050c(*unaff_r4,unaff_r7 + 4,1);
  }
  else {
    iVar1 = FUN_0c454360();
    if (iVar1 == 1) {
      FUN_0c99050c(*unaff_r4,unaff_r7 + 0x30,1);
    }
    else {
      FUN_0c99050c(*unaff_r4,unaff_r7 + 0x5c,1);
    }
  }
  func_0x0c4c9188(*unaff_r4,2,0,0x28);
  func_0x0c4c8628(*unaff_r4,0x1d0,0x126);
  FUN_0c9907e4(*unaff_r4);
  return;
}


