// FUN_0c3755f8 @ 0xc3755f8  (thumb)

void FUN_0c3755f8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char in_CY;
  
  uVar1 = param_4;
  if (in_CY != '\0') {
    uVar1 = unaff_r6;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_3 = *unaff_r5;
    param_3[1] = unaff_r5[1];
    *(undefined1 *)(param_3 + 2) = *(undefined1 *)(unaff_r5 + 2);
    param_3 = param_3 + 3;
  }
  if (param_4 < unaff_r6) {
    puVar5 = (undefined4 *)unaff_r4[1];
    for (puVar4 = puVar5; puVar4 != puVar5 + (unaff_r6 - param_4) * 3; puVar4 = puVar4 + 3) {
      if (puVar4 != (undefined4 *)0x0) {
        uVar2 = unaff_r5[1];
        uVar3 = unaff_r5[2];
        *puVar4 = *unaff_r5;
        puVar4[1] = uVar2;
        puVar4[2] = uVar3;
      }
    }
    puVar5 = puVar5 + (((unaff_r6 - param_4) * 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
  }
  else {
    puVar5 = (undefined4 *)(unaff_r6 * 0xc + *unaff_r4);
  }
  unaff_r4[1] = (int)puVar5;
  return;
}


