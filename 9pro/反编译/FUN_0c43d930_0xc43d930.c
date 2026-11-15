//  @ 0xc43d930  (thumb)

undefined4 FUN_0c43d930(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar5;
  short sVar7;
  undefined1 *puVar8;
  short sVar9;
  short sVar10;
  undefined2 uVar11;
  int iVar12;
  int unaff_r7;
  byte *pbVar13;
  int unaff_r9;
  undefined1 *unaff_r10;
  undefined1 *puVar14;
  byte *unaff_r11;
  byte *pbVar15;
  undefined1 *puVar16;
  undefined1 uVar4;
  undefined1 uVar6;
  
  *(byte **)(unaff_r7 + 0x24) = unaff_r11;
  *(undefined1 **)(unaff_r7 + 0x2c) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  pbVar13 = unaff_r11;
  puVar14 = unaff_r10;
  pbVar15 = unaff_r11;
  puVar16 = unaff_r10;
  do {
    if (unaff_r9 == *(int *)(unaff_r7 + 0x20)) {
      if (*(char *)(unaff_r7 + 0x210) == '\x03') {
        func_0x0c1e922a(unaff_r7 + 0x154);
      }
      *(undefined4 *)(unaff_r7 + 0x314) = *(undefined4 *)(unaff_r7 + 0x28);
      func_0x0c1e8abc();
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x314);
      func_0x0c1e9164(unaff_r7 + 0x210);
      func_0x0c1e917a(unaff_r7 + 0x230);
      return *(undefined4 *)(unaff_r7 + 0x28);
    }
    cVar1 = *(char *)(unaff_r7 + 0x23c);
    if (cVar1 == '\0') {
      iVar12 = (uint)(*(byte **)(unaff_r7 + 0x24))[1] + (uint)**(byte **)(unaff_r7 + 0x24) * 0x100;
      sVar10 = (short)iVar12;
      sVar7 = sVar10;
      sVar9 = sVar10;
      if (*(int *)(unaff_r7 + 0x24c) == 0) {
LAB_0c43db7c:
        uVar11 = 0xffff;
      }
      else {
        iVar12 = iVar12 - *(int *)(unaff_r7 + 0x250);
        if (iVar12 != 0) {
          iVar12 = -1;
        }
LAB_0c43da86:
        uVar11 = (undefined2)iVar12;
        sVar7 = sVar10;
        sVar9 = sVar10;
      }
    }
    else if (cVar1 == '\x02') {
      iVar12 = (uint)pbVar15[1] + (uint)*pbVar15 * 0x100;
      sVar10 = (short)iVar12;
      *(uint *)(unaff_r7 + 0x1c) = (uint)pbVar15[3] + (uint)pbVar15[2] * 0x100;
      sVar7 = *(short *)(unaff_r7 + 0x1c);
      *(uint *)(unaff_r7 + 0x18) = (uint)pbVar15[5] + (uint)pbVar15[4] * 0x100;
      sVar9 = *(short *)(unaff_r7 + 0x18);
      if (((*(int *)(unaff_r7 + 0x24c) == 0) ||
          (*(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x250),
          iVar12 != *(int *)(unaff_r7 + 0x14))) ||
         (*(int *)(unaff_r7 + 0x1c) != *(int *)(unaff_r7 + 0x254))) goto LAB_0c43db7c;
      iVar12 = *(int *)(unaff_r7 + 0x18) - *(int *)(unaff_r7 + 600);
      if (iVar12 != 0) {
        iVar12 = -1;
      }
LAB_0c43db28:
      uVar11 = (undefined2)iVar12;
    }
    else {
      if (cVar1 == '\x04') {
        sVar10 = (ushort)pbVar13[1] + (ushort)*pbVar13 * 0x100;
        iVar12 = (uint)pbVar13[3] + (uint)pbVar13[2] * 0x100;
        goto LAB_0c43da86;
      }
      if (cVar1 == '\x06') {
        sVar10 = (ushort)unaff_r11[1] + (ushort)*unaff_r11 * 0x100;
        sVar7 = (ushort)unaff_r11[3] + (ushort)unaff_r11[2] * 0x100;
        sVar9 = (ushort)unaff_r11[5] + (ushort)unaff_r11[4] * 0x100;
        iVar12 = (uint)unaff_r11[7] + (uint)unaff_r11[6] * 0x100;
        goto LAB_0c43db28;
      }
      uVar11 = 0;
      sVar10 = 0;
      sVar9 = 0;
      sVar7 = 0;
    }
    cVar1 = *(char *)(unaff_r7 + 0x210);
    uVar3 = (undefined1)sVar10;
    uVar4 = (undefined1)((ushort)sVar10 >> 8);
    if (cVar1 == '\0') {
      *puVar14 = uVar4;
      puVar14[1] = uVar3;
    }
    else {
      uVar5 = (undefined1)((ushort)sVar7 >> 8);
      uVar6 = (undefined1)((ushort)sVar9 >> 8);
      if (cVar1 == '\x02') {
        *puVar16 = uVar4;
        puVar16[2] = uVar5;
        puVar16[1] = uVar3;
        puVar16[3] = (char)sVar7;
        puVar16[4] = uVar6;
        puVar16[5] = (char)sVar9;
      }
      else {
        uVar2 = (undefined1)((ushort)uVar11 >> 8);
        if (cVar1 == '\x04') {
          puVar8 = *(undefined1 **)(unaff_r7 + 0x2c);
          puVar8[1] = uVar3;
          *puVar8 = uVar4;
          puVar8[2] = uVar2;
          puVar8[3] = (char)uVar11;
        }
        else if (cVar1 == '\x06') {
          unaff_r10[1] = uVar3;
          unaff_r10[2] = uVar5;
          unaff_r10[4] = uVar6;
          *unaff_r10 = uVar4;
          unaff_r10[3] = (char)sVar7;
          unaff_r10[5] = (char)sVar9;
          unaff_r10[6] = uVar2;
          unaff_r10[7] = (char)uVar11;
        }
      }
    }
    puVar14 = puVar14 + 2;
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
    puVar16 = puVar16 + 6;
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
    unaff_r10 = unaff_r10 + 8;
    pbVar13 = pbVar13 + 4;
    unaff_r11 = unaff_r11 + 8;
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 2;
    pbVar15 = pbVar15 + 6;
  } while( true );
}


