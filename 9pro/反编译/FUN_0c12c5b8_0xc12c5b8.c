// FUN_0c12c5b8 @ 0xc12c5b8  (thumb)

undefined4 FUN_0c12c5b8(int param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  
  while (param_2 == 0) {
    if (unaff_r4 <= param_4) goto LAB_0c12c5ca;
    iVar2 = param_4 * 0x10;
    param_4 = param_4 + 1;
    param_2 = *(int *)(*param_3 + iVar2);
  }
  *(int *)(param_1 + 4) = param_4;
  *(int *)(param_1 + 8) = param_2;
LAB_0c12c5ca:
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined4 **)(param_1 + 8);
  }
  return uVar1;
}


