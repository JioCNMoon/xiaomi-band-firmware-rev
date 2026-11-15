// beach_volleyball @ 0xc0db064  (thumb)

undefined4 beach_volleyball(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iStack00000000;
  
code_r0x0c0db064:
  iVar6 = 1;
LAB_0c0db066:
  iStack00000000 = iVar6;
  uVar3 = FUN_0c0dacc8(unaff_r7 + 0x14);
  if ((int)uVar3 < 0) {
    return 0;
  }
  uVar4 = *(uint *)(unaff_r7 + 0x1c);
  uVar5 = *(uint *)(unaff_r7 + 0x20);
  do {
    uVar7 = uVar3 & 0xf;
    uVar3 = (int)uVar3 >> 4;
    if (uVar7 == 0) {
      if (uVar3 != 0xf) {
        iVar6 = 1 << (uVar3 & 0xff);
        if (uVar3 != 0) {
          if ((int)uVar5 < (int)uVar3) {
            *(uint *)(unaff_r7 + 0xc) = uVar3;
            iVar1 = FUN_0c0dab54(unaff_r7 + 0x14);
            if (iVar1 == 0) {
              return 0;
            }
            uVar4 = *(uint *)(unaff_r7 + 0x1c);
            uVar5 = *(uint *)(unaff_r7 + 0x20);
            uVar3 = *(uint *)(unaff_r7 + 0xc);
          }
          uVar5 = uVar5 - uVar3;
          iVar6 = (uVar4 >> (uVar5 & 0xff) & iVar6 - 1U) + iVar6;
        }
        unaff_r6 = iVar6 + -1;
        goto LAB_0c0db0b6;
      }
      iVar6 = unaff_r9 + 0xf;
    }
    else {
      iVar6 = unaff_r9 + uVar3;
      if ((int)uVar5 < (int)uVar7) {
        iVar1 = FUN_0c0dab54(unaff_r7 + 0x14,uVar4,uVar5,uVar7);
        if (iVar1 == 0) {
          return 0;
        }
        uVar4 = *(uint *)(unaff_r7 + 0x1c);
        uVar5 = *(uint *)(unaff_r7 + 0x20);
      }
      uVar5 = uVar5 - uVar7;
      uVar3 = (1 << uVar7) - 1U & uVar4 >> (uVar5 & 0xff);
      iVar2 = 1 << (uVar7 - 1 & 0xff);
      iVar1 = iVar2;
      if ((int)uVar3 < iVar2) {
        iVar1 = (-1 << uVar7) + 1;
      }
      if ((int)uVar3 < iVar2) {
        uVar3 = uVar3 + iVar1;
      }
      *(short *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r11 + iVar6 * 4) * 2) =
           (short)(uVar3 << (*(uint *)(unaff_r7 + 8) & 0xff));
    }
    unaff_r9 = iVar6 + 1;
    if (*(int *)(unaff_r7 + 0xc) < unaff_r9) {
LAB_0c0db0b6:
      **(undefined4 **)(unaff_r5 + 0x18) = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(*(int *)(unaff_r5 + 0x18) + 4) = *(undefined4 *)(unaff_r7 + 0x18);
      *(uint *)(unaff_r8 + 0xc) = uVar4;
      *(uint *)(unaff_r8 + 0x10) = uVar5;
      *(int *)(unaff_r8 + 0x14) = unaff_r6;
      if (*(int *)(unaff_r5 + 0x114) != 0) {
        *(int *)(unaff_r8 + 0x28) = *(int *)(unaff_r8 + 0x28) + -1;
      }
      return 1;
    }
    if ((int)uVar5 < 8) {
      iVar6 = FUN_0c0dab54(unaff_r7 + 0x14,uVar4,uVar5,0);
      if (iVar6 == 0) {
        return 0;
      }
      uVar4 = *(uint *)(unaff_r7 + 0x1c);
      uVar5 = *(uint *)(unaff_r7 + 0x20);
      if ((int)uVar5 < 8) goto code_r0x0c0db064;
    }
    uVar3 = *(uint *)(unaff_r10 + (uVar4 >> (uVar5 - 8 & 0xff) & 0xff) * 4 + 0x94);
    iVar6 = (int)uVar3 >> 8;
    if (0x8ff < (int)uVar3) goto LAB_0c0db066;
    uVar5 = uVar5 - iVar6;
    uVar3 = uVar3 & 0xff;
  } while( true );
}


