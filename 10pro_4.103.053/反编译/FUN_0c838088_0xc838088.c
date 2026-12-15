// FUN_0c838088 @ 0xc838088  (thumb)

undefined4 FUN_0c838088(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int iVar6;
  char in_ZR;
  longlong lVar7;
  
  if (in_ZR != '\0') {
    if (unaff_r6[0x22] != '\0') {
      puVar4 = unaff_r6 + 0x22;
      iVar1 = FUN_0c83d544(puVar4,0x2ccef414);
      if (iVar1 != 0) goto LAB_0c837f82;
      *(undefined1 **)(unaff_r7 + 4) = unaff_r6 + 99;
    }
    iVar1 = *unaff_r8;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310);
    }
    else {
      if (*(short *)(iVar1 + 0xe6) != 0) {
        iVar3 = 0;
        do {
          iVar6 = iVar3 * 0x62;
          iVar2 = FUN_0c83d544(iVar6 + 0xe8 + iVar1,unaff_r6 + 0xa4);
          iVar3 = iVar3 + 1;
          if (iVar2 == 0) {
            FUN_0c83d578(*(undefined4 *)(unaff_r7 + 4),iVar6 + 0x109 + iVar1,0x40);
            goto LAB_0c837f80;
          }
          iVar1 = *unaff_r8;
        } while ((iVar3 < (int)(uint)*(ushort *)(iVar1 + 0xe6)) && (iVar3 != 10));
      }
      FUN_0ca4ef40(4,0,0x2ccb336c,0x2ccbb310);
    }
  }
LAB_0c837f80:
  puVar4 = *(undefined1 **)(unaff_r7 + 4);
LAB_0c837f82:
  uRam20115cb0 = *unaff_r6;
  puRam20115cac = puVar4;
  iVar1 = FUN_0c837278();
  uRam20115cb3 = iVar1 == 1;
  uRam20115cb8 = FUN_0c836b00();
  lVar7 = FUN_0ca4fa14(0);
  *(longlong *)(unaff_r7 + 8) = lVar7;
  if ((lVar7 == -1) || (iVar1 = FUN_0ca52f8c(unaff_r7 + 8,unaff_r7 + 0x10), iVar1 == 0)) {
    iVar1 = FUN_0c837084();
    if (iVar1 == 0) {
      uRam20115cbc = 0;
    }
    else {
      uVar5 = *(uint *)(unaff_r7 + 0x4c);
      if (uVar5 < 2) {
        iVar1 = uVar5 + 0xd;
      }
      else {
        iVar1 = uVar5 + 1;
      }
      if (uVar5 < 2) {
        iVar3 = *(int *)(unaff_r7 + 0x50) + 0x76b;
      }
      else {
        iVar3 = *(int *)(unaff_r7 + 0x50) + 0x76c;
      }
      iVar2 = iVar3;
      if (iVar3 < 0) {
        iVar2 = iVar3 + 3;
      }
      uRam20115cbc = (((*(int *)(unaff_r7 + 0x48) + 1 + iVar1 * 2 + ((iVar1 + 1) * 3) / 5 + iVar3 +
                       (iVar2 >> 2)) - iVar3 / 100) + iVar3 / 400) % 7;
      if ((int)uRam20115cbc < 0) {
        uRam20115cbc = uRam20115cbc + 7;
      }
    }
  }
  else {
    uRam20115cbc = *(uint *)(unaff_r7 + 0x28);
    if (6 < uRam20115cbc) {
      uRam20115cbc = 0;
    }
  }
  return 0x20115cac;
}


