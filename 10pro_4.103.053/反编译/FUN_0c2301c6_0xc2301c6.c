// FUN_0c2301c6 @ 0xc2301c6  (thumb)

void FUN_0c2301c6(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 *puVar4;
  int unaff_r10;
  
  iVar2 = *(int *)(unaff_r7 + 4);
  puVar4 = (undefined4 *)(unaff_r9 + -8);
  do {
    unaff_r8 = unaff_r8 + 1;
    puVar3 = (undefined4 *)(unaff_r6 + *unaff_r8 * 8);
    uVar1 = puVar3[1];
    puVar4[2] = *puVar3;
    puVar4[3] = uVar1;
    puVar4 = puVar4 + 2;
  } while ((int *)(iVar2 + -4 + unaff_r10) != unaff_r8);
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10);
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10);
  *unaff_r4 = *unaff_r4 + 1;
  return;
}


