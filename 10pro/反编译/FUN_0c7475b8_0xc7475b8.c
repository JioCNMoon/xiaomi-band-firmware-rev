// FUN_0c7475b8 @ 0xc7475b8  (thumb)

undefined4 FUN_0c7475b8(void)

{
  undefined1 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  short sVar7;
  undefined4 *puVar8;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined2 *unaff_r9;
  undefined4 unaff_r11;
  
  for (; unaff_r6 != 0; unaff_r6 = unaff_r6 - 1 & 0xffff) {
    iVar3 = FUN_0c72acd0();
    if (iVar3 == 0) {
      sVar2 = FUN_0c72abc8();
      iVar3 = 5;
      sVar2 = sVar2 - unaff_r9[1];
      if (sVar2 == 0) goto LAB_0c747600;
      goto LAB_0c7475f6;
    }
    status_init(iVar3 + -8);
  }
  sVar2 = FUN_0c72abc8();
  sVar7 = unaff_r9[1];
  sVar2 = sVar2 - sVar7;
  iVar3 = 0;
  if (sVar2 != 0) {
LAB_0c7475f6:
    do {
      iVar4 = FUN_0c72acfc();
      if (iVar4 == 0) goto LAB_0c747600;
      sVar2 = sVar2 + -1;
      status_init(iVar4 + -8);
    } while (sVar2 != 0);
    if (iVar3 != 0) {
LAB_0c747600:
      reset_setting();
      status_init();
      unaff_r11 = 5;
      goto LAB_0c747498;
    }
    sVar7 = unaff_r9[1];
  }
  puVar5 = (undefined1 *)
           FUN_0c746f78(3,*(undefined2 *)(unaff_r5 + 0x22),
                        (ushort)*(byte *)(unaff_r9 + 6) + sVar7 * 4 + 5);
  *puVar5 = (char)((ushort)*unaff_r9 >> 8);
  puVar5[1] = (char)*unaff_r9;
  puVar5[2] = (char)((ushort)unaff_r9[1] >> 8);
  puVar5[3] = (char)unaff_r9[1];
  puVar8 = *(undefined4 **)(unaff_r9 + 2);
  puVar1 = puVar5 + 8;
  if (puVar8 == (undefined4 *)0x0) {
    puVar6 = puVar5 + 4;
  }
  else {
    do {
      puVar6 = puVar1;
      puVar6[-4] = *(undefined1 *)((int)puVar8 + 3);
      puVar6[-3] = (char)*(undefined2 *)((int)puVar8 + 2);
      puVar6[-2] = (char)((uint)*puVar8 >> 8);
      puVar6[-1] = (char)*puVar8;
      puVar8 = (undefined4 *)puVar8[-2];
      puVar1 = puVar6 + 4;
    } while (puVar8 != (undefined4 *)0x0);
  }
  FUN_0c7470b8(puVar6,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c746f68(puVar5);
  reset_setting();
  status_init();
LAB_0c747498:
  reset_setting();
  status_init();
  return unaff_r11;
}


