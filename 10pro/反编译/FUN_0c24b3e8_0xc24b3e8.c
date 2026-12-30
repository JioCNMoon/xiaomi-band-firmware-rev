// FUN_0c24b3e8 @ 0xc24b3e8  (thumb)

int FUN_0c24b3e8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r10;
  int *piVar8;
  uint unaff_r11;
  char in_NG;
  
  if (((in_NG != '\0') || (*(byte *)(unaff_r5 + 0xa4) - 2 < 2)) &&
     (*(byte *)(unaff_r5 + 0x311) < 0x14)) {
    uVar2 = *(uint *)(unaff_r4 + 0x1f0);
    iVar1 = *(int *)(unaff_r4 + 500);
    if ((uVar2 == 0 && iVar1 == 0) ||
       (iVar5 = *(int *)(unaff_r7 + 8),
       (int)((iVar1 - iVar5) - (uint)(uVar2 < unaff_r11)) < 0 ==
       (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)(uVar2 < unaff_r11))))) {
      *(uint *)(unaff_r7 + 8) = unaff_r8;
    }
    else {
      *(uint *)(unaff_r7 + 8) = unaff_r8 - (unaff_r11 - uVar2);
    }
    iVar1 = FUN_0c26181c();
    if (iVar1 != 0) {
      FUN_0c240c54(*(undefined4 *)(unaff_r7 + 0xc));
      return iVar1;
    }
    func_0x0c4c8db0(*(undefined4 *)(unaff_r4 + 0x83c));
  }
  iVar1 = FUN_0c25c638();
  if (iVar1 == 0) {
    uVar2 = unaff_r8 - unaff_r11;
    *(uint *)(unaff_r7 + 4) = uVar2;
    uVar3 = *(uint *)(unaff_r7 + 0x14);
    if (uVar3 <= uVar2) {
      uVar2 = uVar3;
    }
    *(uint *)(unaff_r7 + 8) = uVar3 - uVar2;
    FUN_0c23f6cc();
    if (*(int *)(unaff_r7 + 8) != 0) {
      FUN_0c23f6cc();
    }
    uVar3 = *(uint *)(unaff_r7 + 0x14);
    uVar4 = *unaff_r10;
    *unaff_r10 = uVar4 + uVar3;
    unaff_r10[1] = unaff_r10[1] + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
    if (unaff_r6 == (int *)0x0) {
      if (uVar3 != unaff_r8) {
        return 0x37;
      }
    }
    else {
      uVar4 = *(uint *)(unaff_r4 + 0xa0);
      uVar3 = *(uint *)(unaff_r7 + 8);
      *(uint *)(unaff_r4 + 0xa0) = uVar3 + uVar4;
      *(uint *)(unaff_r4 + 0xa4) = *(int *)(unaff_r4 + 0xa4) + (uint)CARRY4(uVar3,uVar4);
      FUN_0c25b0f8();
      uVar3 = *(uint *)(unaff_r7 + 0x14);
      if (uVar3 != unaff_r8) {
        piVar8 = *(int **)(unaff_r7 + 0xc);
        iVar1 = FUN_0c240e68(piVar8);
        iVar5 = *(int *)(unaff_r7 + 4);
        unaff_r6[4] = *(int *)(unaff_r4 + 0xc08);
        iVar6 = *(int *)(unaff_r7 + 0x14);
        iVar7 = *(int *)(unaff_r4 + 0xc0c);
        *(undefined8 *)(unaff_r6 + 8) = *(undefined8 *)unaff_r6;
        unaff_r6[5] = iVar7;
        unaff_r6[10] = unaff_r4;
        unaff_r6[6] = unaff_r6[2];
        *(int **)(unaff_r4 + 0xc0c) = unaff_r6;
        *(undefined **)(unaff_r4 + 0xc08) = &UNK_0c30a43d;
        *unaff_r6 = unaff_r8 - uVar3;
        unaff_r6[1] = 0;
        unaff_r6[2] = iVar1 + iVar6;
        *(uint *)(unaff_r4 + 0xa8) = iVar5 - uVar2;
        *(undefined4 *)(unaff_r4 + 0xac) = 0;
        iVar1 = piVar8[1];
        iVar5 = piVar8[2];
        iVar6 = piVar8[3];
        unaff_r6[0xf] = *piVar8;
        unaff_r6[0x10] = iVar1;
        unaff_r6[0x11] = iVar5;
        unaff_r6[0x12] = iVar6;
        *(undefined1 *)(unaff_r6 + 0xc) = 1;
        return 0;
      }
      *(undefined1 *)(unaff_r6 + 0xc) = 2;
    }
  }
  FUN_0c240c54(*(undefined4 *)(unaff_r7 + 0xc));
  *(undefined4 *)(unaff_r4 + 0xa8) = 0;
  *(undefined4 *)(unaff_r4 + 0xac) = 0;
  return iVar1;
}


