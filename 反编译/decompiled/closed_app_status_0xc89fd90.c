/* closed_app_status @ 0xc89fd90 */

void closed_app_status(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint unaff_r4;
  int unaff_r5;
  byte *pbVar11;
  int *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  byte *in_r12;
  uint uVar12;
  ulonglong uVar13;
  
  if (unaff_r5 == 0) {
    func_0x0c13904c();
    iVar9 = *(int *)(unaff_r7 + 4);
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0c1390e4();
    iVar9 = *(int *)(unaff_r7 + 4);
  }
  pbVar11 = (byte *)(unaff_r5 + iVar3);
  *(int *)(iVar9 + 0xc) = iVar3 + unaff_r9;
  *(byte **)(iVar9 + 0x10) = pbVar11;
  *(int *)(iVar9 + 8) = iVar3;
  iVar9 = *unaff_r6;
  pbVar10 = *(byte **)(iVar9 + 0xc);
  iVar3 = unaff_r9;
  if (*(byte **)(iVar9 + 0x10) < pbVar10 + 1) goto code_r0x0c89fcf4;
  *(byte **)(iVar9 + 0xc) = pbVar10 + 1;
  *pbVar10 = 0x22;
  iVar3 = iRam0c89fde0;
  pbVar6 = unaff_r8;
  if (unaff_r4 == 0) goto code_r0x0c89fcda;
  do {
    pbVar10 = (byte *)*unaff_r6;
    in_r12 = pbVar6 + 1;
    bVar1 = *pbVar6;
    uVar12 = (uint)bVar1;
    pbVar6 = *(byte **)(pbVar10 + 0xc);
    uVar13 = (ulonglong)CONCAT14(*(char *)(iVar3 + uVar12),*(byte **)(pbVar10 + 0x10));
    pbVar11 = pbVar6 + 1;
    if (*(char *)(iVar3 + uVar12) != '\0') goto code_r0x0c89fcfe;
    if (*(byte **)(pbVar10 + 0x10) < pbVar11) goto code_r0x0c89fcf4;
    *(byte **)(pbVar10 + 0xc) = pbVar11;
    *pbVar6 = bVar1;
code_r0x0c89fcd2:
    unaff_r9 = iVar3;
    pbVar6 = in_r12;
  } while ((uint)((int)in_r12 - (int)unaff_r8) < unaff_r4);
code_r0x0c89fcda:
  iVar3 = unaff_r9;
  pbVar10 = (byte *)*unaff_r6;
  puVar7 = *(undefined1 **)(pbVar10 + 0xc);
  puVar4 = puVar7 + 1;
  if (puVar4 <= *(undefined1 **)(pbVar10 + 0x10)) {
    *(undefined1 **)(pbVar10 + 0xc) = puVar4;
    *puVar7 = 0x22;
    return;
  }
code_r0x0c89fcf4:
  do {
    do {
      do {
        do {
          do {
            do {
              pbVar6 = (byte *)0x0;
              uVar12 = 0xc89fcff;
              uVar13 = func_0x0c1241d4(uRam0c89fdd8,0x81);
code_r0x0c89fcfe:
            } while ((byte *)uVar13 < pbVar11);
            *(byte **)(pbVar10 + 0xc) = pbVar11;
            *pbVar6 = 0x5c;
            iVar9 = *unaff_r6;
            puVar4 = *(undefined1 **)(iVar9 + 0xc);
            pbVar10 = *(byte **)(iVar9 + 0x10);
            pbVar11 = puVar4 + 1;
          } while (pbVar10 < pbVar11);
          *(byte **)(iVar9 + 0xc) = pbVar11;
          *puVar4 = (char)(uVar13 >> 0x20);
          if ((int)(uVar13 >> 0x20) != 0x75) goto code_r0x0c89fcd2;
          iVar9 = *unaff_r6;
          puVar4 = *(undefined1 **)(iVar9 + 0xc);
          pbVar10 = *(byte **)(iVar9 + 0x10);
          pbVar6 = puVar4 + 1;
        } while (pbVar10 < pbVar6);
        *(byte **)(iVar9 + 0xc) = pbVar6;
        *puVar4 = 0x30;
        iVar9 = *unaff_r6;
        puVar4 = *(undefined1 **)(iVar9 + 0xc);
        pbVar10 = *(byte **)(iVar9 + 0x10);
        pbVar11 = puVar4 + 1;
      } while (pbVar10 < pbVar11);
      *(byte **)(iVar9 + 0xc) = pbVar11;
      *puVar4 = 0x30;
      iVar9 = iRam0c89fddc;
      iVar8 = *unaff_r6;
      puVar4 = *(undefined1 **)(iVar8 + 0xc);
      pbVar10 = *(byte **)(iVar8 + 0x10);
      uVar2 = *(undefined1 *)(iRam0c89fddc + (uVar12 >> 4));
      pbVar11 = puVar4 + 1;
    } while (pbVar10 < pbVar11);
    *(byte **)(iVar8 + 0xc) = pbVar11;
    *puVar4 = uVar2;
    pbVar10 = (byte *)*unaff_r6;
    bVar1 = *(byte *)(iVar9 + (uVar12 & 0xf));
    pbVar11 = (byte *)(uint)bVar1;
    pbVar5 = *(byte **)(pbVar10 + 0xc);
    pbVar6 = pbVar5 + 1;
  } while (*(byte **)(pbVar10 + 0x10) < pbVar6);
  *(byte **)(pbVar10 + 0xc) = pbVar6;
  *pbVar5 = bVar1;
  goto code_r0x0c89fcd2;
}

