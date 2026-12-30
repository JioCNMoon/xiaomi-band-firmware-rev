// FUN_0c79a8bc @ 0xc79a8bc  (thumb)

void FUN_0c79a8bc(int *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  code *unaff_r9;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      (*param_4)(param_1,*(int *)(unaff_r6 + 0x20) + 0x28);
    }
    if (unaff_r8 == unaff_r5) break;
    piVar2 = (int *)*unaff_r5;
    iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
    if (*(short *)(iVar1 + 0x10) != *(short *)(*(int *)(unaff_r6 + 0x20) + 0x10)) {
      (**(code **)(*piVar2 + 0x20))(piVar2);
    }
    param_1 = (int *)(**(code **)(*piVar2 + 0x24))(piVar2);
    param_4 = *(code **)(*param_1 + 0x10);
    in_ZR = param_4 == unaff_r9;
    unaff_r5 = unaff_r5 + 1;
  }
  return;
}


