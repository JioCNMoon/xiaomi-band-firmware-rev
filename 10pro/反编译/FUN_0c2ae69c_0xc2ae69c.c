// FUN_0c2ae69c @ 0xc2ae69c  (thumb)

void FUN_0c2ae69c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *puVar3;
  int unaff_r11;
  
  while( true ) {
    param_3 = (param_4 * unaff_r6) / param_3;
    iVar1 = (*(code *)**(undefined4 **)(unaff_r5 + 4))();
    iVar1 = iVar1 + param_3 * 4;
    *(int *)(*(int *)(unaff_r11 + 0x38) + unaff_r8 * 4) = iVar1;
    *(int *)(*(int *)(unaff_r11 + 0x3c) + unaff_r8 * 4) = iVar1 + unaff_r4 * param_3 * 4;
    unaff_r8 = unaff_r8 + 1;
    if (*(int *)(unaff_r5 + 0x24) <= unaff_r8) break;
    param_4 = *(int *)(unaff_r9 + 0x78);
    unaff_r6 = *(int *)(unaff_r9 + 0x60);
    param_3 = *(int *)(unaff_r5 + 0x13c);
    unaff_r9 = unaff_r9 + 0x54;
  }
  if (0 < *(int *)(unaff_r5 + 0x24)) {
    puVar3 = (undefined4 *)(*(int *)(unaff_r7 + 4) + 4);
    iVar1 = 0;
    do {
      uVar2 = (**(code **)(*(int *)(unaff_r5 + 4) + 8))();
      puVar3 = puVar3 + 1;
      *puVar3 = uVar2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(unaff_r5 + 0x24));
  }
  return;
}


