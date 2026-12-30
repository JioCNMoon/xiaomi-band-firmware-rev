// FUN_0c1a9b08 @ 0xc1a9b08  (thumb)

void FUN_0c1a9b08(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  uVar1 = unaff_r10[1];
  uVar2 = unaff_r10[2];
  uVar3 = unaff_r10[3];
  *(undefined4 *)(param_1 + 0x200) = *unaff_r10;
  *(undefined4 *)(param_1 + 0x204) = uVar1;
  *(undefined4 *)(param_1 + 0x208) = uVar2;
  *(undefined4 *)(param_1 + 0x20c) = uVar3;
  *(int *)(unaff_r11 + 0x9c) = *(int *)(unaff_r11 + 0x9c) + unaff_r10[2];
  *(short *)(unaff_r11 + 0x9a) = *(short *)(unaff_r11 + 0x9a) + 1;
  return;
}


