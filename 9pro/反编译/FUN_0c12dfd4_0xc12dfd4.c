// FUN_0c12dfd4 @ 0xc12dfd4  (thumb)

undefined4 FUN_0c12dfd4(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *in_r3;
  undefined4 *puVar4;
  char *pcVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  int iVar7;
  int *unaff_r7;
  undefined1 *puVar8;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  puVar1 = (undefined1 *)(*in_r3)();
  if (puVar1 == (undefined1 *)0x0) {
    uVar2 = 0x1b;
  }
  else {
    unaff_r7[2] = unaff_r4 + unaff_r5 * 4;
    puVar8 = puVar1;
    for (; unaff_r4 != unaff_r7[2]; unaff_r4 = unaff_r4 + 4) {
      iVar6 = 0;
      iVar7 = 0;
      pcVar5 = (char *)(unaff_r4 + -1);
      unaff_r7[1] = unaff_r4 + 3;
      do {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '=') {
          iVar7 = iVar7 << 6;
          iVar6 = iVar6 + 1;
        }
        else {
          *unaff_r7 = (int)pcVar5;
          iVar3 = FUN_0c0667a4(0x2c6566b9);
          pcVar5 = (char *)*unaff_r7;
          if (iVar3 == 0) goto LAB_0c12dfbc;
          iVar7 = iVar3 + -0x2c6566b9 + iVar7 * 0x40;
        }
      } while ((char *)unaff_r7[1] != pcVar5);
      if (iVar6 == 0) {
        puVar8[2] = (char)iVar7;
LAB_0c12e028:
        puVar8[1] = (char)((uint)iVar7 >> 8);
      }
      else if (iVar6 == 1) goto LAB_0c12e028;
      *puVar8 = (char)((uint)iVar7 >> 0x10);
      if (3 - iVar6 == 0) {
LAB_0c12dfbc:
        (*pcRam200a19cc)(puVar1);
        return 0x3d;
      }
      puVar8 = puVar8 + (3 - iVar6);
    }
    uVar2 = 0;
    *puVar8 = 0;
    puVar4 = (undefined4 *)unaff_r7[3];
    *unaff_r11 = puVar1;
    *puVar4 = unaff_r10;
  }
  return uVar2;
}


