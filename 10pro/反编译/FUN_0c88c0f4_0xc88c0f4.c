// FUN_0c88c0f4 @ 0xc88c0f4  (thumb)

undefined4 FUN_0c88c0f4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r11;
  
  FUN_0c688864();
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x25c);
  iVar5 = *(int *)(unaff_r4 + 4);
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c94c99d;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r5;
  uVar3 = unaff_r11[1];
  uVar4 = unaff_r11[2];
  uVar6 = unaff_r11[3];
  *(undefined4 *)(unaff_r7 + 0x50) = *unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x54) = unaff_r5;
  *(undefined **)(unaff_r7 + 0x58) = &UNK_0c94c99d;
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb2014;
    uVar3 = *(undefined4 *)(unaff_r7 + 100);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x68);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x6c);
    puVar1[2] = *(undefined4 *)(unaff_r7 + 0x60);
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
    puVar1[5] = uVar6;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x74);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x78);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x7c);
    puVar1[6] = *(undefined4 *)(unaff_r7 + 0x70);
    puVar1[7] = uVar3;
    puVar1[8] = uVar4;
    puVar1[9] = uVar6;
  }
  *(undefined4 **)(unaff_r7 + 0x38) = puVar1;
  FUN_0c88e374(iVar5 + 0x4c,(int *)(unaff_r7 + 0x28));
  piVar2 = *(int **)(unaff_r7 + 0x38);
  if (piVar2 == (int *)(unaff_r7 + 0x28)) {
    (**(code **)(*(int *)(unaff_r7 + 0x28) + 0x10))();
  }
  else if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  return 0;
}


