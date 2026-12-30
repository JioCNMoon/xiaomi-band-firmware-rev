// FUN_0c10c3b8 @ 0xc10c3b8  (thumb)

undefined4 FUN_0c10c3b8(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  undefined8 uVar2;
  
  while( true ) {
    iVar1 = FUN_0c06674e(param_1);
    if (iVar1 == 0) {
      uVar2 = FUN_0c107540();
      FUN_0c107540((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),
                   *(int *)(unaff_r7 + 8) + (unaff_r4 - unaff_r8),0);
      return 2;
    }
    iVar1 = *(int *)(unaff_r7 + 4);
    unaff_r9 = unaff_r9 - (iVar1 - unaff_r11);
    if ((unaff_r9 == 0) || (unaff_r4 = func_0x0c434920(iVar1,*unaff_r5,unaff_r9), unaff_r4 == 0))
    break;
    param_1 = unaff_r4 + 1;
    *(int *)(unaff_r7 + 4) = param_1;
    unaff_r11 = iVar1;
  }
  FUN_0c106ea8();
  return 1;
}


