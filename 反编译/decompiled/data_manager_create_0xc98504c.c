/* data_manager_create @ 0xc98504c */

void data_manager_create(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_r3;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  
code_r0x0c98504c:
  puVar5 = (undefined4 *)(*(int *)(unaff_r5 + 0x1c) + (in_r3 + unaff_r9) * 0x10);
  puVar8 = (undefined4 *)(*(int *)(unaff_r5 + 0x1c) + unaff_r11);
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar6 = puVar5[3];
  *puVar8 = *puVar5;
  puVar8[1] = uVar2;
  puVar8[2] = uVar3;
  puVar8[3] = uVar6;
  in_r3 = *(int *)(unaff_r5 + 0x24) + -1;
  *(int *)(unaff_r5 + 0x24) = in_r3;
  iVar4 = *(int *)(unaff_r8 + 8);
  do {
    unaff_r6 = unaff_r6 + 1;
    if ((iVar4 <= unaff_r6) || (iVar4 = *(int *)(unaff_r8 + 4), in_r3 < 1)) {
      return;
    }
    iVar7 = 0;
    do {
      iVar1 = func_0x0ca00464(*(int *)(unaff_r5 + 0x1c) + iVar7 * 0x10,iVar4 + unaff_r6 * 0x10);
      unaff_r11 = iVar7 << 4;
      in_r3 = *(int *)(unaff_r5 + 0x24);
      iVar7 = iVar7 + 1;
      if (iVar1 != 0) goto code_r0x0c98504c;
    } while (iVar7 < in_r3);
    iVar4 = *(int *)(unaff_r8 + 8);
  } while( true );
}

