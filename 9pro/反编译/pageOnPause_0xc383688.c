// pageOnPause @ 0xc383688  (thumb)

void pageOnPause(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  uint uVar5;
  uint *unaff_r7;
  uint uVar6;
  int *unaff_r10;
  int unaff_r11;
  int iVar7;
  int iVar8;
  
  unaff_r7[4] = *(uint *)(unaff_r5 + 0xbc);
  unaff_r7[2] = *(int *)(unaff_r5 + 0x78) + unaff_r7[4] + *(int *)(unaff_r5 + 0x7c);
  unaff_r7[3] = unaff_r6 / unaff_r11;
  iVar1 = func_0x0c41874c();
  if (iVar1 == 0) {
    unaff_r7[9] = (unaff_r7[3] - *(int *)(unaff_r5 + 0x70)) - *(int *)(unaff_r5 + 0x74);
  }
  unaff_r7[1] = unaff_r7[9];
  uVar3 = 0;
  iVar1 = 0;
  unaff_r7[6] = 0;
  do {
    if ((int)unaff_r7[7] <= (int)unaff_r7[6]) {
      if (*(int *)(unaff_r5 + 0x74) != 0) {
        func_0x0c1c2f1a(*(undefined4 *)(unaff_r4 + 0x14),
                        (int)(short)((short)*(undefined4 *)(unaff_r4 + 0x94) +
                                    (short)*(int *)(unaff_r5 + 0x74)),0);
      }
      if (*(int *)(unaff_r5 + 0x7c) != 0) {
        func_0x0c1c2efa(*(undefined4 *)(unaff_r4 + 0x14),
                        (int)(short)((short)*(undefined4 *)(unaff_r4 + 0x9c) +
                                    (short)*(int *)(unaff_r5 + 0x7c)),0);
      }
      return;
    }
    iVar7 = *(int *)(unaff_r4 + 0x24c);
    *unaff_r7 = uVar3;
    iVar4 = *(int *)(iVar7 + uVar3 * 4);
    uVar6 = *(int *)(iVar4 + 0x78) + *(int *)(iVar4 + 0xbc) + *(int *)(iVar4 + 0x7c);
    uVar5 = uVar3;
    while ((uVar5 = uVar5 + 1, (int)uVar5 < (int)(unaff_r11 + uVar3) &&
           (uVar5 < (uint)(*(int *)(unaff_r4 + 0x250) - iVar7 >> 2)))) {
      iVar4 = *(int *)(iVar7 + uVar5 * 4);
      uVar2 = *(int *)(iVar4 + 0x78) + *(int *)(iVar4 + 0xbc) + *(int *)(iVar4 + 0x7c);
      if ((int)uVar6 < (int)uVar2) {
        uVar6 = uVar2;
      }
    }
    unaff_r7[5] = 0;
    while ((int)(uVar3 - *unaff_r7) < unaff_r11) {
      iVar8 = uVar3 * 0x10;
      iVar7 = *unaff_r10 + uVar3 * 0x10;
      iVar4 = *(int *)(*(int *)(unaff_r4 + 0x24c) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      *(uint *)(*unaff_r10 + iVar8) = *(int *)(iVar4 + 0x70) + unaff_r7[5];
      uVar2 = unaff_r7[1];
      *(int *)(iVar7 + 4) = *(int *)(iVar4 + 0x78) + iVar1;
      uVar5 = *(uint *)(iVar4 + 0xb8);
      if (*(uint *)(iVar4 + 0xb8) == 0) {
        uVar5 = uVar2;
      }
      *(uint *)(iVar7 + 8) = uVar5;
      if (unaff_r7[2] == uVar6) {
        uVar5 = unaff_r7[4];
      }
      else {
        uVar5 = (uVar6 - *(int *)(iVar4 + 0x78)) - *(int *)(iVar4 + 0x7c);
      }
      *(uint *)(iVar7 + 0xc) = uVar5;
      if ((uint)(unaff_r10[1] - *unaff_r10 >> 4) <= uVar3) break;
      unaff_r7[5] = unaff_r7[5] + unaff_r7[3];
    }
    iVar1 = iVar1 + uVar6;
    unaff_r7[6] = unaff_r7[6] + 1;
  } while( true );
}


