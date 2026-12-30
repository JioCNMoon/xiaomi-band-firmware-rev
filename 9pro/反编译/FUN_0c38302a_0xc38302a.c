// FUN_0c38302a @ 0xc38302a  (thumb)

undefined4 FUN_0c38302a(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      return 2;
    }
    param_4 = (int *)param_4[1];
    if (param_4 == param_2) break;
    in_ZR = param_4[2] == unaff_r6;
  }
  for (; (param_2 != unaff_r5 && (unaff_r5[2] != param_3)); unaff_r5 = (int *)unaff_r5[1]) {
  }
  *(int *)(unaff_r7 + 4) = param_3;
  piVar1 = (int *)FUN_0c4916d8(0xc);
  piVar1[2] = unaff_r6;
  *(int **)(*unaff_r5 + 4) = piVar1;
  *piVar1 = *unaff_r5;
  *unaff_r5 = (int)piVar1;
  iVar2 = unaff_r4[0x10];
  piVar1[1] = (int)unaff_r5;
  unaff_r4[0x10] = iVar2 + 1;
  *(int **)(unaff_r6 + 0x34) = unaff_r4;
  (**(code **)(*unaff_r4 + 0x130))();
  (**(code **)(*unaff_r4 + 0x138))();
  return 0;
}


