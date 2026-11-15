// fetch_data_to_sport_list @ 0xc10ac0c  (thumb)

int fetch_data_to_sport_list(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar9;
  int iVar10;
  uint unaff_r11;
  char in_NG;
  bool bVar11;
  
  do {
    if (((in_NG != '\0') && ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1a) < 0)) &&
       ((*(byte *)(*(int *)(unaff_r4 + 0x10) + 5) & 0x18) != 0)) {
      func_0x0c0f80b4();
    }
    unaff_r4 = *(int *)(unaff_r5 + 0x24);
    if ((unaff_r4 == 0) || (uVar9 = *(uint *)(unaff_r4 + 8), uVar9 < unaff_r11)) {
      return unaff_r6;
    }
    *(int *)(unaff_r7 + 0xc) = unaff_r4 + 0x10;
    iVar3 = unaff_r6;
    if ((*(char *)(unaff_r4 + 6) != '\0') && (unaff_r6 != -1)) {
      uVar6 = *(uint *)(unaff_r5 + 0x20);
      iVar10 = unaff_r11 - uVar6;
      if (unaff_r6 == 0) {
        iVar2 = calendar_get_info_data();
        if (iVar2 == 0) {
          uVar6 = (uint)*(byte *)(uVar9 + 8);
          iVar3 = 0;
          if ((uVar6 != 1) && (unaff_r6 = uVar6 << 0x1c, unaff_r6 != 0)) {
            on_destroy();
            goto LAB_0c10ac3e;
          }
        }
        else {
          FUN_0c105bee();
        }
      }
      else {
LAB_0c10ac3e:
        *(uint *)(unaff_r7 + 4) = uVar6;
        *(uint *)(unaff_r7 + 8) = uVar9 + 0x10;
        func_0x0c0f8afc();
        iVar2 = calendar_get_info_data();
        iVar8 = *(int *)(unaff_r7 + 4);
        iVar3 = unaff_r6;
        if (iVar2 != 0) {
          iVar3 = func_0x0c0f8b98();
          if (iVar3 != 0) {
            if (unaff_r6 == -2) goto LAB_0c10abd8;
            func_0x0c0f8048();
          }
          *(uint *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0x20) + ((uVar9 + 0x20) - iVar8);
          iVar3 = unaff_r6;
        }
      }
LAB_0c10abd8:
      unaff_r11 = iVar10 + *(int *)(unaff_r5 + 0x20);
    }
    iVar10 = *(int *)(unaff_r4 + 0x10);
    **(int **)(unaff_r4 + 0x14) = iVar10;
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(unaff_r4 + 0x14);
    }
    puVar7 = *(undefined4 **)(unaff_r4 + 8);
    uVar4 = puVar7[1];
    *(undefined4 *)(unaff_r4 + 0x10) = *puVar7;
    *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
    bVar1 = *(byte *)(puVar7 + 2);
    uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
    *(byte *)(unaff_r4 + 0x18) = bVar1;
    *(undefined4 *)(unaff_r4 + 8) = uVar4;
    bVar5 = *(byte *)(unaff_r4 + 5);
    bVar11 = (bVar5 & 0x18) == 0;
    if (bVar11) {
      bVar5 = bVar5 | 0x20;
    }
    if (bVar11) {
      *(byte *)(unaff_r4 + 5) = bVar5;
    }
    in_NG = (int)((uint)bVar1 << 0x19) < 0;
    unaff_r6 = iVar3;
  } while( true );
}


