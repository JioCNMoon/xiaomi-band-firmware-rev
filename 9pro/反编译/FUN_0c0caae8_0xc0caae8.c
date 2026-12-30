// FUN_0c0caae8 @ 0xc0caae8  (thumb)

int FUN_0c0caae8(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar5;
  int unaff_r6;
  int *unaff_r7;
  uint uVar6;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  
  do {
    iVar3 = FUN_0c0b6224();
    unaff_r11 = unaff_r11 + 1;
    unaff_r7[7] = iVar3;
    if (iVar3 != 0) break;
    iVar3 = *(int *)(*unaff_r7 + 4);
    *unaff_r7 = *unaff_r7 + 4;
    *(undefined1 *)(iVar3 + unaff_r9) = 0;
    uVar6 = unaff_r11 & 0xffff;
    if (unaff_r10 <= uVar6) goto LAB_0c0caa16;
    if ((uint)unaff_r7[3] <= *(uint *)(unaff_r5 + 8)) {
      puVar5 = (undefined4 *)(unaff_r7[4] + unaff_r11 * 4);
      goto LAB_0c0cab0e;
    }
    bVar1 = FUN_0c0b628a();
    unaff_r9 = (uint)bVar1;
    if (unaff_r7[7] != 0) break;
    if (((uint)unaff_r7[3] < unaff_r9) || (unaff_r7[3] - unaff_r9 < *(uint *)(unaff_r5 + 8))) {
      uVar6 = unaff_r7[3] - *(uint *)(unaff_r5 + 8);
      unaff_r9 = uVar6 & ~((int)uVar6 >> 0x1f);
    }
    uVar2 = FUN_0c0b6396();
    *(undefined4 *)(*unaff_r7 + 4) = uVar2;
  } while (unaff_r7[7] == 0);
LAB_0c0caa86:
  uVar6 = 0;
  do {
    unaff_r7[1] = unaff_r7[1] + 4;
    uVar6 = uVar6 + 1 & 0xffff;
    FUN_0c0b66ba();
    *(undefined4 *)unaff_r7[1] = 0;
  } while (unaff_r10 != uVar6);
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  unaff_r4 = unaff_r7[7];
  goto LAB_0c0caa2c;
  while( true ) {
    uVar6 = uVar6 + 1 & 0xffff;
    *puVar4 = 0;
    puVar5 = puVar5 + 1;
    if (unaff_r10 <= uVar6) break;
LAB_0c0cab0e:
    puVar4 = (undefined1 *)FUN_0c0b6396();
    *puVar5 = puVar4;
    if (unaff_r7[7] != 0) goto LAB_0c0caa86;
  }
LAB_0c0caa16:
  iVar3 = unaff_r7[5];
  *(short *)(unaff_r6 + 0x27e) = (short)unaff_r10;
  *(short *)(unaff_r6 + 0x27c) = (short)iVar3;
  *(int *)(unaff_r6 + 0x280) = unaff_r7[2];
  *(int *)(unaff_r6 + 0x284) = unaff_r7[4];
LAB_0c0caa2c:
  *(undefined1 *)(unaff_r6 + 0x278) = 1;
  return unaff_r4;
}


