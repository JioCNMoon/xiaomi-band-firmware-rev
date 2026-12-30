// FUN_0c0c0ddc @ 0xc0c0ddc  (thumb)

void FUN_0c0c0ddc(undefined4 param_1,undefined1 param_2,undefined1 *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int unaff_r4;
  int unaff_r5;
  undefined1 *puVar5;
  int unaff_r7;
  undefined4 unaff_r10;
  uint uVar6;
  
  param_3[0x22] = param_2;
  puVar3 = param_3 + 0x20;
  param_3[0x21] = param_2;
  puVar1 = (uint *)(unaff_r7 + 0x38);
  do {
    puVar1 = puVar1 + -1;
    uVar2 = *puVar1;
    puVar5 = puVar3 + -8;
    puVar4 = puVar3;
    do {
      uVar6 = uVar2 & 0xf;
      uVar2 = uVar2 >> 4;
      puVar3 = puVar4 + -1;
      *puVar4 = *(undefined1 *)(unaff_r5 + uVar6);
      puVar4 = puVar3;
    } while (puVar3 != puVar5);
  } while (puVar3 != param_3);
  *(undefined4 *)(unaff_r4 + 0x2d0) = unaff_r10;
  return;
}


