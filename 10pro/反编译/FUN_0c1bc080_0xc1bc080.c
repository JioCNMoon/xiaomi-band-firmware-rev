// FUN_0c1bc080 @ 0xc1bc080  (thumb)

undefined4 * FUN_0c1bc080(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  int iVar5;
  int unaff_r11;
  int iVar6;
  
  while (puVar1 = (undefined4 *)(*(code *)*unaff_r5)(unaff_r7[1],unaff_r4 + 0x11),
        puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    puVar1[1] = unaff_r4;
    puVar1[2] = unaff_r8;
    puVar1[3] = unaff_r8;
    func_0x0c4c8db0(puVar1 + 4,unaff_r6,unaff_r4);
    *(char *)((int)puVar1 + unaff_r4 + 0x10) = (char)unaff_r8;
    iVar2 = FUN_0c1b5b34();
    unaff_r11 = unaff_r11 + 1;
    unaff_r6 = unaff_r6 + unaff_r4 + 1;
    if (iVar2 == 0) break;
    if (unaff_r11 == 0xd4) {
      iVar5 = *unaff_r7;
      iVar2 = 0x2cce9468;
      goto LAB_0c1bc0f4;
    }
    unaff_r4 = func_0x0c4c85b0(unaff_r6);
  }
  goto LAB_0c1bc1b4;
  while (iVar5 != 0x28) {
LAB_0c1bc0f4:
    iVar5 = iVar5 + 1;
    iVar6 = *(int *)(iVar2 + 4);
    iVar4 = *(int *)(iVar2 + 8);
    iVar2 = iVar2 + 0xc;
    unaff_r7[10] = 0;
    unaff_r7[0xb] = 0;
    unaff_r7[8] = iVar6;
    unaff_r7[9] = iVar4;
    unaff_r7[7] = 0;
    iVar4 = FUN_0c1b3828();
    if (iVar4 < 0) goto LAB_0c1bc1b4;
  }
  iVar2 = unaff_r7[1];
  *(undefined4 *)(unaff_r5[0x11] + 0xd4) = 0x2cce969c;
  *(undefined4 *)(unaff_r5[0x11] + 0x8c) = 0x2cce9680;
  *(undefined4 *)(unaff_r5[0x11] + 0x11c) = 0x2cce9648;
  *(undefined **)(unaff_r5[0x11] + 0x130) = &UNK_0c2bce29;
  *(undefined **)(unaff_r5[0x11] + 0x178) = &UNK_0c273b51;
  *(undefined **)(unaff_r5[0x11] + 0x160) = &UNK_0c2a2949;
  *(undefined **)(unaff_r5[0x11] + 400) = &UNK_0c2a2a81;
  unaff_r5[0x32] = 4;
  unaff_r5[0x33] = 0x10;
  unaff_r5[0x34] = 0;
  iVar2 = (*(code *)*unaff_r5)(iVar2,0x40);
  if (iVar2 != 0) {
    uVar3 = func_0x0c4c8980(iVar2,0,0x40);
    unaff_r5[0x35] = uVar3;
    unaff_r5[0x1d] = unaff_r7;
    unaff_r5[0x1e] = unaff_r7 + -0x10000;
    unaff_r5[0x20] = 0;
    unaff_r5[0x21] = 2;
    unaff_r5[0x1c] = 0x40000;
    return unaff_r5;
  }
  unaff_r5[0x35] = 0;
LAB_0c1bc1b4:
  FUN_0c1bbdc8(unaff_r5);
  return (undefined4 *)0x0;
}


