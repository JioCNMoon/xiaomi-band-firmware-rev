// FUN_0c568f14 @ 0xc568f14  (thumb)

void FUN_0c568f14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  *in_r12 = param_1;
  in_r12[1] = param_2;
  in_r12[2] = param_3;
  in_r12[3] = param_4;
  in_r12[4] = *in_lr;
  (*pcRam200eb660)(0x200daad4,unaff_r7 + 4,5);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x70);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x74);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x78);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + 0x6c);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  uVar1 = *(undefined4 *)(unaff_r4 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r4 + 0x7c);
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
  (*pcRam200eb674)(0x200daad4,unaff_r7 + 0x18,6);
  return;
}


