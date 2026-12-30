// FUN_0c3cdf18 @ 0xc3cdf18  (thumb)

void FUN_0c3cdf18(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_CY;
  
  while (in_CY == '\0') {
    uVar4 = *unaff_r7;
    if (unaff_r7[2] <= uVar4) break;
    puVar2 = (undefined1 *)(unaff_r8 + param_3);
    unaff_r7[3] = param_3 + 1;
    if (((((unaff_r4 == (undefined1 *)0x0) || (puVar2 < unaff_r4)) || (unaff_r4 + 2 <= puVar2)) &&
        (((unaff_r6 == (undefined1 *)0x0 || (puVar2 < unaff_r6)) || (unaff_r6 + 2 <= puVar2)))) &&
       (((unaff_r5 == (undefined1 *)0x0 || (puVar2 < unaff_r5)) ||
        ((undefined1 *)unaff_r7[1] <= puVar2)))) {
      uVar1 = *puVar2;
      unaff_r7[3] = param_3;
      *(undefined1 *)(unaff_r10 + uVar4) = uVar1;
      uVar4 = uVar4 + 1;
    }
    else {
      *unaff_r7 = uVar4;
      FUN_0c0665b6();
      iVar3 = func_0x0c434888();
      uVar4 = *unaff_r7 + iVar3;
    }
    unaff_r7[3] = unaff_r7[3] + 1;
    *unaff_r7 = uVar4;
    uVar4 = func_0x0c434888();
    param_3 = unaff_r7[3];
    in_CY = uVar4 <= param_3;
  }
  if (*(int *)(unaff_r9 + 0x54) != 0) {
    FUN_0c1d8498();
  }
  *(int *)(unaff_r9 + 0x54) = unaff_r10;
  FUN_0c3c6cac();
  return;
}


