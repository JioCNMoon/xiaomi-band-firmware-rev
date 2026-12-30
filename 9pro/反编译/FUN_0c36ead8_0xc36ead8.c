// FUN_0c36ead8 @ 0xc36ead8  (thumb)

undefined8 FUN_0c36ead8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r5;
  int unaff_r6;
  int iVar1;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int iStack00000000;
  int iStack00000004;
  
  while( true ) {
    *unaff_r7 = param_3;
    unaff_r7[1] = param_4;
    iVar1 = unaff_r6 + 1;
    iStack00000000 = unaff_r6;
    iStack00000004 = param_2;
    FUN_0c35cfdc();
    param_3 = *unaff_r7;
    param_4 = unaff_r7[1];
    if ((int)unaff_r7[7] <= iVar1) break;
    param_2 = unaff_r7[6] + iVar1 * 4;
    unaff_r6 = iVar1;
  }
  FUN_0c35baf8();
  unaff_r7[4] = unaff_r5;
  *(undefined1 *)(unaff_r7 + 3) = 6;
  iVar1 = (**(code **)(*unaff_r8 + 0xa0))();
  if (unaff_r7[6] != 0) {
    FUN_0c4908d8();
  }
  return CONCAT44(1,(uint)(iVar1 == 0));
}


