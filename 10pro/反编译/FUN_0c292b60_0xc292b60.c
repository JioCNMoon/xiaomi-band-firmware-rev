// FUN_0c292b60 @ 0xc292b60  (thumb)

undefined4 FUN_0c292b60(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  ushort *unaff_r4;
  uint unaff_r5;
  uint uVar4;
  ushort *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  ushort *puVar5;
  uint unaff_r10;
  ushort *unaff_r11;
  char in_CY;
  ushort *puVar6;
  
  do {
    if (in_CY == '\0') {
      *(ushort **)(unaff_r7 + 0xc) = unaff_r4;
      puVar5 = unaff_r11;
      do {
        while( true ) {
          puVar6 = puVar5 + 1;
          sVar1 = CONCAT11((char)*puVar5,*(undefined1 *)((int)puVar5 + 1));
          puVar5 = puVar6;
          if ((sVar1 == 0) ||
             ((uint)(ushort)(sVar1 + ((ushort)((unaff_r9 & 0xff) << 8) |
                                     (ushort)(unaff_r9 >> 8) & 0xff)) < *(uint *)(unaff_r8 + 0x7c)))
          break;
          FUN_0c27e194(unaff_r8,0x10);
          if (unaff_r6 <= puVar6) goto LAB_0c292b9a;
        }
      } while (puVar6 < unaff_r6);
LAB_0c292b9a:
      unaff_r11 = (ushort *)
                  ((int)unaff_r11 +
                  ((int)unaff_r6 + (-9 - *(int *)(unaff_r7 + 0xc)) & 0xfffffffeU) + 2);
    }
    do {
      do {
        do {
          unaff_r4 = unaff_r11;
          unaff_r10 = unaff_r10 + 1;
          if (unaff_r5 < unaff_r10) {
            return 0;
          }
          unaff_r11 = unaff_r4 + 4;
          uVar4 = (unaff_r4[1] & 0xff) << 8 | (uint)(unaff_r4[1] >> 8);
        } while (uVar4 == 0);
        unaff_r9 = (uint)unaff_r4[2];
        uVar3 = (uint)unaff_r4[3];
        if ((1 < *(byte *)(unaff_r8 + 0x74)) &&
           ((uVar2 = (*unaff_r4 & 0xff) << 8 | (uint)(*unaff_r4 >> 8), 0xff < uVar2 ||
            (0x100 - uVar2 < uVar4)))) {
          *(uint *)(unaff_r7 + 0xc) = uVar3;
          FUN_0c27e194(unaff_r8,8);
          uVar3 = *(uint *)(unaff_r7 + 0xc);
        }
        uVar3 = (uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff;
      } while (uVar3 == 0);
      uVar3 = (uVar3 - 2) + (int)unaff_r11;
      if ((uVar3 < *(uint *)(unaff_r7 + 8)) || (*(uint *)(unaff_r7 + 4) < uVar3 + uVar4 * 2)) {
        FUN_0c27e194(unaff_r8,9);
      }
    } while (*(char *)(unaff_r8 + 0x74) == '\0');
    unaff_r6 = unaff_r11 + uVar4;
    in_CY = unaff_r6 <= unaff_r11;
  } while( true );
}


