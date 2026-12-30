// FUN_0c3c1784 @ 0xc3c1784  (thumb)

void FUN_0c3c1784(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  while( true ) {
    *(int **)(param_3 + 4) = param_4;
    *param_4 = *param_1;
    unaff_r5[3] = unaff_r5[3] + -1;
    FUN_0c688864(param_1,param_2);
    if (unaff_r5[3] == 0) break;
    param_1 = (int *)unaff_r5[2];
    param_2 = 0x20;
    param_3 = *param_1;
    param_4 = (int *)param_1[1];
  }
  while (unaff_r5[7] != 0) {
    piVar1 = (int *)unaff_r5[6];
    piVar3 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar3 = *piVar1;
    unaff_r5[7] = unaff_r5[7] + -1;
    FUN_0c688864(piVar1,0x20);
  }
  iVar2 = unaff_r5[0xb];
  while (iVar2 != 0) {
    piVar1 = (int *)unaff_r5[10];
    piVar3 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar3 = *piVar1;
    unaff_r5[0xb] = unaff_r5[0xb] + -1;
    FUN_0c688864(piVar1,0x28);
    iVar2 = unaff_r5[0xb];
  }
  func_0x0c4c8980(unaff_r5 + 0xe,0,0x28);
  func_0x0c4c8980(unaff_r5 + 0x18,0,0x28);
  func_0x0c4c8980(unaff_r5 + 0x22,0,0x30);
  *unaff_r5 = 0;
  store_demo();
  store_demo();
  store_demo();
  store_demo();
  if ((*(char *)(unaff_r4 + 0x5c) == '\n') || (*(char *)(unaff_r4 + 0x5c) == '\x11')) {
    store_demo();
  }
  return;
}


