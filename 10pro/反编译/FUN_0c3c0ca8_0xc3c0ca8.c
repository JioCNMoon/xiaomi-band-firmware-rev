// FUN_0c3c0ca8 @ 0xc3c0ca8  (thumb)

void FUN_0c3c0ca8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  while( true ) {
    piVar1 = (int *)param_1[1];
    *(int **)(*param_1 + 4) = piVar1;
    *piVar1 = *param_1;
    unaff_r5[0xb] = unaff_r5[0xb] + -1;
    FUN_0c688864(param_1,0x28);
    if (unaff_r5[0xb] == 0) break;
    param_1 = (int *)unaff_r5[10];
  }
  func_0x0c4c8980(unaff_r5 + 0xe,0,0x28);
  func_0x0c4c8980(unaff_r5 + 0x18,0,0x28);
  func_0x0c4c8980(unaff_r5 + 0x22,0,0x30);
  *unaff_r5 = 0;
  iVar2 = *(int *)(unaff_r4 + 0x58);
  if (*(char *)(iVar2 + 0x134) == '\0') {
    FUN_0c69e4bc(*(undefined4 *)(iVar2 + 0xcc),1);
    iVar2 = *(int *)(unaff_r4 + 0x58);
  }
  FUN_0c69e544(*(undefined4 *)(iVar2 + 0xcc));
  subscribeEvent();
  return;
}


