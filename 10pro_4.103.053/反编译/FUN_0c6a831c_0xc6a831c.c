// FUN_0c6a831c @ 0xc6a831c  (thumb)

undefined4 FUN_0c6a831c(undefined4 *param_1,byte *param_2)

{
  byte *pbVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ushort uVar13;
  byte *pbVar14;
  int *piVar15;
  uint uVar16;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  pbVar14 = (byte *)*param_1;
  if (pbVar14 != (byte *)0x0) {
    uVar10 = (uint)pbVar14[1];
    if (*pbVar14 <= uVar10) {
      return 0xffffffde;
    }
    if (param_2 != (byte *)0x0) {
      bVar6 = *param_2;
      if (bVar6 == 0) {
        iVar8 = uVar10 + 1;
        iVar4 = norflash_calib_magic_word_valid_3(*(undefined4 *)(pbVar14 + 4),iVar8 * 0x14);
        if (iVar4 == 0) {
          return 0xfffffff4;
        }
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar12 = *(undefined4 **)(param_2 + 4);
        if (puVar12 == (undefined4 *)0x0) {
          return 0xffffffea;
        }
        puVar3 = (undefined4 *)ps_record_2(bVar6,0x18);
        if (puVar3 == (undefined4 *)0x0) {
          return 0xfffffff4;
        }
        puVar11 = puVar3;
        do {
          while( true ) {
            *puVar11 = *puVar12;
            puVar11[1] = puVar12[1];
            puVar11[2] = puVar12[2];
            *(undefined2 *)(puVar11 + 3) = *(undefined2 *)(puVar12 + 3);
            puVar11[4] = puVar12[4];
            sVar2 = *(short *)((int)puVar12 + 0xe);
            puVar11[5] = 0;
            *(short *)((int)puVar11 + 0xe) = sVar2;
            if ((sVar2 != 0) && (puVar12[5] != 0)) break;
LAB_0c6a8386:
            puVar11 = puVar11 + 6;
            puVar12 = puVar12 + 6;
            if (puVar3 + (short)(ushort)bVar6 * 6 == puVar11) goto LAB_0c6a842c;
          }
          iVar4 = ps_record_2(sVar2,0xc);
          puVar11[5] = iVar4;
          if (iVar4 == 0) {
LAB_0c6a8452:
            FUN_0c6a8178(puVar3,bVar6);
            return 0xfffffff4;
          }
          if (*(short *)((int)puVar12 + 0xe) == 0) goto LAB_0c6a8386;
          iVar4 = 0;
          uVar13 = 0;
          do {
            iVar8 = puVar12[5];
            if (*(int *)(iVar8 + iVar4) != 0) {
              iVar8 = puVar11[5];
              uVar5 = FUN_0ca4e878();
              *(undefined4 *)(iVar8 + iVar4) = uVar5;
              if (*(int *)(puVar11[5] + iVar4) == 0) goto LAB_0c6a8452;
              iVar8 = puVar12[5];
            }
            if (*(int *)(iVar8 + iVar4 + 4) != 0) {
              iVar8 = puVar11[5];
              uVar5 = FUN_0ca4e878();
              *(undefined4 *)(iVar8 + iVar4 + 4) = uVar5;
              if (*(int *)(puVar11[5] + iVar4 + 4) == 0) goto LAB_0c6a8452;
            }
            uVar13 = uVar13 + 1;
            iVar4 = iVar4 + 0xc;
          } while (uVar13 < *(ushort *)((int)puVar12 + 0xe));
          puVar11 = puVar11 + 6;
          puVar12 = puVar12 + 6;
        } while (puVar3 + (short)(ushort)bVar6 * 6 != puVar11);
LAB_0c6a842c:
        uVar10 = (uint)pbVar14[1];
        iVar8 = uVar10 + 1;
        iVar4 = norflash_calib_magic_word_valid_3(*(undefined4 *)(pbVar14 + 4),iVar8 * 0x14);
        if (iVar4 == 0) {
          FUN_0c6a8178(puVar3,*param_2);
          return 0xfffffff4;
        }
      }
      bVar6 = pbVar14[1];
      *(int *)(pbVar14 + 4) = iVar4;
      uVar13 = (ushort)bVar6;
      if (bVar6 == 0) {
LAB_0c6a84b8:
        uVar7 = *(uint *)(pbVar14 + 0xc);
        if (uVar7 == 0) {
          iVar9 = 2;
          uVar7 = 1;
        }
        else {
          if (0xffffff < uVar7) goto LAB_0c6a851e;
          iVar9 = uVar7 + 1;
        }
        *(int *)(pbVar14 + 0xc) = iVar9;
        piVar15 = (int *)(iVar4 + uVar10 * 0x14);
        *(undefined4 *)(iVar4 + uVar10 * 0x14) = 0;
        piVar15[1] = 0;
        piVar15[2] = uVar7;
        piVar15[3] = 0;
        piVar15[4] = 0;
        *(byte *)((int)piVar15 + 5) = bVar6;
        *(byte *)(piVar15 + 1) = (byte)uVar10;
        iVar4 = *(int *)(param_2 + 8);
        if (iVar4 != 0) {
          iVar4 = FUN_0ca4e878();
        }
        *piVar15 = iVar4;
        bVar6 = *param_2;
        piVar15[4] = (int)puVar3;
        *(byte *)(piVar15 + 3) = bVar6;
        pbVar14[1] = (byte)iVar8;
        pbVar14[8] = (byte)uVar10;
        return 0;
      }
      uVar7 = 0;
      uVar16 = 0;
      while( true ) {
        bVar6 = (byte)uVar7;
        iVar9 = iVar4;
        while (pbVar1 = (byte *)(iVar9 + 5), iVar9 = iVar9 + 0x14, *pbVar1 != uVar7) {
          if (iVar9 == (short)uVar13 * 0x14 + iVar4) goto LAB_0c6a84b8;
        }
        uVar16 = uVar16 + 1;
        if (uVar16 == 8) break;
        uVar7 = uVar16 & 0xff;
      }
LAB_0c6a851e:
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c6a8178(puVar3,*param_2);
      }
      return 0xffffffde;
    }
  }
  return 0xffffffea;
}


