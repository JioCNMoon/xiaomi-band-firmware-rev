// FUN_0c3c17cc @ 0xc3c17cc  (thumb)

void FUN_0c3c17cc(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  while( true ) {
    unaff_r5[0xb] = param_4 + -1;
    FUN_0c688864(param_1,param_2);
    if (unaff_r5[0xb] == 0) break;
    param_1 = (int *)unaff_r5[10];
    param_2 = 0x28;
    piVar1 = (int *)param_1[1];
    *(int **)(*param_1 + 4) = piVar1;
    *piVar1 = *param_1;
    param_4 = unaff_r5[0xb];
  }
  func_0x0c4c8980(unaff_r5 + 0xe,0,0x28);
  func_0x0c4c8980(unaff_r5 + 0x18,0,0x28);
  func_0x0c4c8980(unaff_r5 + 0x22,0,0x30);
  *unaff_r5 = 0;
  FUN_0c69e544(*(undefined4 *)(*(int *)(unaff_r4 + 0x58) + 0xcc));
  subscribeEvent();
  return;
}


