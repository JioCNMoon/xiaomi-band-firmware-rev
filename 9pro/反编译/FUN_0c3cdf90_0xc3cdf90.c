// FUN_0c3cdf90 @ 0xc3cdf90  (thumb)

void FUN_0c3cdf90(undefined1 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
code_r0x0c3cdf90:
  uVar1 = *param_1;
  unaff_r7[3] = param_3;
  *(undefined1 *)(unaff_r10 + param_4) = uVar1;
  param_4 = param_4 + 1;
  do {
    unaff_r7[3] = unaff_r7[3] + 1;
    *unaff_r7 = param_4;
    uVar2 = func_0x0c434888();
    param_3 = unaff_r7[3];
    if (uVar2 <= param_3) {
LAB_0c3cdf22:
      if (*(int *)(unaff_r9 + 0x54) != 0) {
        FUN_0c1d8498();
      }
      *(int *)(unaff_r9 + 0x54) = unaff_r10;
      FUN_0c3c6cac();
      return;
    }
    param_4 = *unaff_r7;
    if (unaff_r7[2] <= param_4) goto LAB_0c3cdf22;
    param_1 = (undefined1 *)(unaff_r8 + param_3);
    unaff_r7[3] = param_3 + 1;
    if (((((unaff_r4 == (undefined1 *)0x0) || (param_1 < unaff_r4)) || (unaff_r4 + 2 <= param_1)) &&
        (((unaff_r6 == (undefined1 *)0x0 || (param_1 < unaff_r6)) || (unaff_r6 + 2 <= param_1)))) &&
       (((unaff_r5 == (undefined1 *)0x0 || (param_1 < unaff_r5)) ||
        ((undefined1 *)unaff_r7[1] <= param_1)))) goto code_r0x0c3cdf90;
    *unaff_r7 = param_4;
    FUN_0c0665b6();
    iVar3 = func_0x0c434888();
    param_4 = *unaff_r7 + iVar3;
  } while( true );
}


