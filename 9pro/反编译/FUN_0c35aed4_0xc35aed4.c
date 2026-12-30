// FUN_0c35aed4 @ 0xc35aed4  (thumb)

undefined1 * FUN_0c35aed4(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined1 *unaff_r4;
  undefined1 *puVar2;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  uint uVar3;
  
  uVar1 = param_1 / param_4;
  param_1 = param_1 - param_4 * uVar1;
  uVar3 = param_1 / 100;
  param_1 = param_1 % 100;
  if (unaff_r8 == 0 && (9999999 < unaff_r6) <= unaff_r8) {
    if ((uint)(unaff_r6 < 1000000) <= -unaff_r8) goto LAB_0c35af12;
    puVar2 = unaff_r4;
    if (-unaff_r8 < (uint)(unaff_r6 < 100000)) goto LAB_0c35af46;
  }
  else {
    *unaff_r4 = *(undefined1 *)(unaff_r5 + (uVar1 / 100) * 2);
    unaff_r4 = unaff_r4 + 1;
LAB_0c35af12:
    *unaff_r4 = *(undefined1 *)((uVar1 / 100) * 2 + unaff_r5 + 1);
    puVar2 = unaff_r4 + 1;
  }
  unaff_r4 = puVar2 + 1;
  *puVar2 = *(undefined1 *)(unaff_r5 + (uVar1 % 100) * 2);
LAB_0c35af46:
  *unaff_r4 = *(undefined1 *)((uVar1 % 100) * 2 + unaff_r5 + 1);
  unaff_r4[1] = *(undefined1 *)(unaff_r5 + uVar3 * 2);
  unaff_r4[2] = *(undefined1 *)(uVar3 * 2 + unaff_r5 + 1);
  unaff_r4[3] = *(undefined1 *)(unaff_r5 + param_1 * 2);
  unaff_r4[4] = *(undefined1 *)(param_1 * 2 + unaff_r5 + 1);
  return unaff_r4 + 5;
}


