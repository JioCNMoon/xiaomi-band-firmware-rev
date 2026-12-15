// FUN_0c89a454 @ 0xc89a454  (thumb)

/* WARNING: Possible PIC construction at 0x0c89a946: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89a94a) */
/* WARNING: Removing unreachable block (ram,0x0c89aac2) */
/* WARNING: Removing unreachable block (ram,0x0c89a7b6) */
/* WARNING: Removing unreachable block (ram,0x0c89aa74) */
/* WARNING: Removing unreachable block (ram,0x0c89a760) */
/* WARNING: Removing unreachable block (ram,0x0c89a768) */
/* WARNING: Removing unreachable block (ram,0x0c89a68c) */

void FUN_0c89a454(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  int iVar15;
  byte bVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte abStack_2c [8];
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  puVar7 = (undefined1 *)FUN_0ca4ea60(param_2,0x2ccc2bb8);
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = (undefined1 *)FUN_0ca4ea60(param_2,0x2ccc2bbc);
    puVar8 = (undefined1 *)FUN_0ca4ea60(param_2,0x2cc05784);
    if (puVar8 != (undefined1 *)0x0) goto LAB_0c89a48c;
LAB_0c89a69e:
    puVar8 = (undefined1 *)FUN_0ca4ea60(param_2,0x2cc765fc);
    puVar9 = (undefined1 *)FUN_0ca4ea60(param_2,0x2cc24b90);
    if (puVar9 != (undefined1 *)0x0) goto LAB_0c89a49c;
LAB_0c89a666:
    puVar9 = (undefined1 *)FUN_0ca4ea60(param_2,0x2cbe4c94);
    if (puVar7 != (undefined1 *)0x0) goto LAB_0c89a4a2;
    if (puVar8 != (undefined1 *)0x0) {
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfc;
      puVar14 = puVar8;
      if (puVar8 < puVar9) {
        puVar14 = puVar9;
      }
      if (puVar8 != puVar14) goto LAB_0c89a4f8;
      goto LAB_0c89a69a;
    }
    if (puVar9 == (undefined1 *)0x0) {
      return;
    }
    *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf0;
    *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 0x30;
    iVar15 = 0;
  }
  else {
    puVar8 = (undefined1 *)FUN_0ca4ea60(param_2,0x2cc05784);
    if (puVar8 == (undefined1 *)0x0) goto LAB_0c89a69e;
LAB_0c89a48c:
    puVar9 = (undefined1 *)FUN_0ca4ea60(param_2,0x2cc24b90);
    if (puVar9 == (undefined1 *)0x0) goto LAB_0c89a666;
LAB_0c89a49c:
    if (puVar7 == (undefined1 *)0x0) {
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfc;
      if (puVar8 != (undefined1 *)0x0) {
        puVar14 = puVar8;
        if (puVar8 < puVar9) {
          puVar14 = puVar9;
        }
        if (puVar8 != puVar14) {
          *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3 | 8;
          goto LAB_0c89a50e;
        }
        *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 0xc;
        iVar10 = 3;
LAB_0c89a76a:
        iVar21 = 0;
        iVar15 = 10;
        goto LAB_0c89a53a;
      }
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3;
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 0x30;
      iVar21 = 0;
    }
    else {
LAB_0c89a4a2:
      puVar14 = puVar7;
      if (puVar7 < puVar8) {
        puVar14 = puVar8;
      }
      if (puVar14 < puVar9) {
        puVar14 = puVar9;
      }
      if (puVar7 == puVar14) {
        bVar16 = 3;
      }
      else {
        puVar17 = puVar7;
        if (puVar8 <= puVar7) {
          puVar17 = puVar8;
        }
        if (puVar9 <= puVar17) {
          puVar17 = puVar9;
        }
        if (puVar7 == puVar17) {
          bVar16 = 1;
        }
        else {
          bVar16 = 2;
        }
      }
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfc | bVar16;
      if (puVar8 == (undefined1 *)0x0) {
        *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3;
        if (puVar9 == (undefined1 *)0x0) {
          *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xcf;
          iVar21 = 5;
          goto LAB_0c89a742;
        }
        puVar14 = puVar7;
        if (puVar7 < puVar9) {
          puVar14 = puVar9;
        }
        if (puVar9 != puVar14) {
LAB_0c89a51c:
          puVar14 = puVar7;
          if (puVar9 <= puVar7) {
            puVar14 = puVar9;
          }
          if (puVar9 == puVar14) {
            iVar10 = 1;
          }
          else {
            iVar10 = 2;
          }
          goto LAB_0c89a52c;
        }
        iVar10 = 3;
      }
      else {
        if (puVar8 == puVar14) {
LAB_0c89a69a:
          iVar15 = 3;
LAB_0c89a4fa:
          *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3 | (byte)(iVar15 << 2);
        }
        else {
          puVar14 = puVar7;
          if (puVar8 <= puVar7) {
            puVar14 = puVar8;
          }
          if (puVar9 <= puVar14) {
            puVar14 = puVar9;
          }
          if (puVar8 != puVar14) {
LAB_0c89a4f8:
            iVar15 = 2;
            goto LAB_0c89a4fa;
          }
          *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3 | 4;
        }
        if (puVar9 == (undefined1 *)0x0) {
          iVar10 = 0;
        }
        else {
LAB_0c89a50e:
          puVar14 = puVar7;
          if (puVar7 < puVar9) {
            puVar14 = puVar9;
          }
          if (puVar9 != puVar14) goto LAB_0c89a51c;
          iVar10 = 3;
        }
LAB_0c89a52c:
        if (puVar7 == (undefined1 *)0x0) goto LAB_0c89a76a;
      }
      iVar21 = 5;
      iVar15 = 0xf;
LAB_0c89a53a:
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xcf | (byte)(iVar10 << 4);
      if (puVar8 != (undefined1 *)0x0) goto LAB_0c89a54c;
    }
LAB_0c89a742:
    iVar15 = iVar21;
  }
LAB_0c89a54c:
  iVar10 = func_0x0c596660(iVar15);
  if (iVar10 == 0) {
    return;
  }
  func_0x0c596e18(iVar10,0,iVar15);
  uVar20 = 0;
  for (uVar19 = 0; uVar11 = func_0x0c5975d8(param_2), uVar19 < uVar11; uVar19 = uVar19 + 2) {
    while( true ) {
      if (iVar15 - 1U <= uVar20) goto LAB_0c89a5d2;
      puVar14 = (undefined1 *)(param_2 + uVar19);
      uVar11 = uVar19 + 1;
      if (((((puVar7 != (undefined1 *)0x0) && (puVar7 <= puVar14)) && (puVar14 < puVar7 + 2)) ||
          (((puVar8 != (undefined1 *)0x0 && (puVar8 <= puVar14)) && (puVar14 < puVar8 + 2)))) ||
         (((puVar9 != (undefined1 *)0x0 && (puVar9 <= puVar14)) && (puVar14 < puVar9 + 2)))) break;
      *(undefined1 *)(iVar10 + uVar20) = *puVar14;
      uVar12 = func_0x0c5975d8(param_2);
      uVar20 = uVar20 + 1;
      uVar19 = uVar11;
      if (uVar12 <= uVar11) goto LAB_0c89a5d2;
    }
    FUN_0ca4ee80(iVar10,0x2cce1420);
    uVar20 = uVar20 + 4;
  }
LAB_0c89a5d2:
  if (*(int *)(param_1 + 0x70) != 0) {
    func_0x0c596b38();
  }
  uVar12 = *(uint *)(param_1 + 0x74);
  uVar11 = uVar12 % 0xe10;
  *(int *)(param_1 + 0x70) = iVar10;
  bVar16 = *(byte *)(param_1 + 0x78);
  pbVar18 = (byte *)(uint)bVar16;
  bVar3 = (char)uVar11 + (char)(uVar11 / 0x3c) * -0x3c;
  uVar19 = (uint)pbVar18 & 3;
  abStack_2c[2] = 0;
  abStack_2c[0] = 0;
  abStack_2c[1] = 0;
  bVar6 = abStack_2c[1];
  uVar20 = (uint)pbVar18 & 0x30;
  bVar1 = (byte)((uint)((int)((ulonglong)uVar12 * 0x88888889 >> 0x20) << 0x13) >> 0x18);
  bVar2 = (byte)((uint)((int)((ulonglong)uVar11 * 0x88888889 >> 0x20) << 0x13) >> 0x18);
  abStack_2c[1] = 0;
  bVar4 = bVar1;
  if ((bVar16 & 3) == 0) {
    if ((bVar16 & 0xc) == 0) {
      if ((bVar16 & 0x30) == 0) {
        return;
      }
      pbVar18 = (byte *)((uint)((int)pbVar18 << 0x1a) >> 0x1e);
      if (((pbVar18 != (byte *)0x1) && (pbVar18 != (byte *)0x2)) && (pbVar18 != (byte *)0x3)) {
        return;
      }
      abStack_2c[1] = 0;
      bVar4 = bVar3;
      bVar6 = abStack_2c[1];
      goto SUB_0c5973b8;
    }
    if ((bVar16 & 0x30) == 0) {
      pbVar18 = (byte *)((uint)((int)pbVar18 << 0x1c) >> 0x1e);
      if (((pbVar18 != (byte *)0x1) && (pbVar18 != (byte *)0x2)) && (pbVar18 != (byte *)0x3)) {
        return;
      }
      goto SUB_0c5973b8;
    }
    pbVar13 = (byte *)((uint)((int)pbVar18 << 0x1c) >> 0x1e);
    pbVar18 = (byte *)((uint)((int)pbVar18 << 0x1a) >> 0x1e);
    abStack_2c[1] = bVar3;
    if (pbVar13 == (byte *)0x1) {
      abStack_2c[0] = bVar1;
      if (pbVar18 != (byte *)0x1) {
LAB_0c89a9f8:
        abStack_2c[0] = bVar1;
        if (pbVar18 != (byte *)0x2) {
          uVar19 = 1;
          goto LAB_0c89a854;
        }
      }
      goto LAB_0c89a86e;
    }
    pbVar5 = pbVar13;
    if (pbVar18 == (byte *)0x1) {
      abStack_2c[0] = bVar3;
      abStack_2c[1] = bVar2;
      bVar4 = bVar3;
      if (pbVar13 == (byte *)0x2) goto LAB_0c89a86e;
joined_r0x0c89aae4:
      bVar6 = 0;
joined_r0x0c89aa5a:
      abStack_2c[0] = bVar4;
      abStack_2c[1] = bVar2;
      if (pbVar5 != (byte *)0x3) goto SUB_0c5973b8;
      goto LAB_0c89a86e;
    }
    if (pbVar13 == (byte *)0x2) goto LAB_0c89a9f8;
    bVar4 = bVar3;
    if ((pbVar18 == (byte *)0x2) ||
       (bVar2 = bVar3, bVar4 = bVar1, pbVar5 = pbVar18, pbVar13 == (byte *)0x3))
    goto joined_r0x0c89aae4;
LAB_0c89a854:
    abStack_2c[1] = 0;
    if (pbVar18 == (byte *)0x3) {
      pbVar18 = abStack_2c + uVar19 + 4;
      abStack_2c[uVar19] = bVar3;
      bVar4 = abStack_2c[0];
      bVar6 = abStack_2c[1];
      if (uVar19 != 1) goto SUB_0c5973b8;
      goto LAB_0c89a86e;
    }
    if (uVar19 == 2) goto LAB_0c89a86e;
  }
  else {
    uVar11 = (uint)pbVar18 & 3;
    bVar4 = (byte)(uVar12 / 0xe10);
    if (uVar11 != 1) {
      if ((bVar16 & 0xc) == 0) {
        uVar19 = (uint)pbVar18 & 0xc;
        if ((bVar16 & 0x30) != 0) goto LAB_0c89a896;
        abStack_2c[1] = bVar6;
        if (uVar11 != 2) {
          if (uVar11 != 3) {
            return;
          }
          abStack_2c[1] = 0;
          bVar6 = abStack_2c[1];
          goto SUB_0c5973b8;
        }
      }
      else if ((uint)((int)pbVar18 << 0x1c) >> 0x1e == 1) {
        abStack_2c[0] = bVar1;
        if ((bVar16 & 0x30) != 0) goto LAB_0c89a894;
        if (uVar11 != 2) goto LAB_0c89aa9e;
        uVar20 = 1;
      }
      else {
        if ((bVar16 & 0x30) != 0) {
          uVar19 = 0;
          goto LAB_0c89a896;
        }
        abStack_2c[1] = bVar6;
        if (uVar11 != 2) goto LAB_0c89a8d8;
      }
      goto LAB_0c89a96a;
    }
    abStack_2c[1] = 0;
    abStack_2c[0] = bVar4;
    if ((bVar16 & 0xc) == 0) {
      bVar6 = abStack_2c[1];
      if ((bVar16 & 0x30) == 0) goto SUB_0c5973b8;
LAB_0c89a894:
      uVar19 = 1;
LAB_0c89a896:
      uVar20 = uVar19;
      abStack_2c[1] = 0;
      if ((uint)((int)pbVar18 << 0x1a) >> 0x1e == 1) {
LAB_0c89aa28:
        abStack_2c[uVar20] = bVar3;
        uVar20 = uVar20 + 1;
        if (uVar11 == 2) goto LAB_0c89a96a;
LAB_0c89a97a:
        uVar19 = uVar20;
        if ((bVar16 & 0xc) != 0) {
          if ((uint)((int)pbVar18 << 0x1c) >> 0x1e == 2) goto LAB_0c89a988;
          goto joined_r0x0c89a9ec;
        }
      }
      else {
        uVar19 = uVar20;
        if (uVar11 == 2) {
LAB_0c89a96a:
          abStack_2c[uVar20] = bVar4;
          uVar20 = uVar20 + 1;
          goto LAB_0c89a97a;
        }
LAB_0c89a8a6:
        uVar20 = uVar19;
        if ((bVar16 & 0xc) != 0) goto LAB_0c89a8d8;
      }
      if ((bVar16 & 0x30) == 0) {
        if (uVar11 == 3) {
LAB_0c89a8b8:
          abStack_2c[uVar19] = bVar4;
          uVar19 = uVar19 + 1;
          if ((bVar16 & 0xc) != 0) goto LAB_0c89a90a;
        }
      }
      else {
LAB_0c89a8e6:
        if ((uint)((int)pbVar18 << 0x1a) >> 0x1e == 2) {
          abStack_2c[uVar19] = bVar3;
          uVar19 = uVar19 + 1;
        }
        if (uVar11 == 3) {
          abStack_2c[uVar19] = bVar4;
          uVar19 = uVar19 + 1;
        }
        if ((bVar16 & 0xc) != 0) {
LAB_0c89a90a:
          if ((uint)((int)pbVar18 << 0x1c) >> 0x1e == 3) {
            uVar20 = uVar19;
            if (uVar19 == 0) {
              bVar4 = bVar1;
              bVar6 = abStack_2c[1];
              if ((bVar16 & 0x30) == 0) goto SUB_0c5973b8;
              pbVar18 = (byte *)((uint)((int)pbVar18 << 0x1a) >> 0x1e);
              bVar2 = bVar3;
              pbVar5 = pbVar18;
              goto joined_r0x0c89aa5a;
            }
            goto LAB_0c89a9b2;
          }
          if ((bVar16 & 0x30) == 0) goto LAB_0c89a932;
        }
        pbVar18 = (byte *)((uint)((int)pbVar18 << 0x1a) >> 0x1e);
        if (pbVar18 == (byte *)0x3) {
          pbVar18 = abStack_2c + uVar19 + 4;
          abStack_2c[uVar19] = bVar3;
          uVar19 = uVar19 + 1;
        }
      }
LAB_0c89a932:
      if (uVar19 == 2) {
LAB_0c89a86e:
        pbVar18 = (byte *)(uint)abStack_2c[1];
        bVar4 = abStack_2c[0];
        bVar6 = abStack_2c[1];
        goto SUB_0c5973b8;
      }
    }
    else {
      if ((uint)((int)pbVar18 << 0x1c) >> 0x1e == 1) {
        if ((bVar16 & 0x30) != 0) {
          uVar19 = 2;
          uVar20 = 2;
          abStack_2c[1] = bVar2;
          if ((uint)((int)pbVar18 << 0x1a) >> 0x1e != 1) goto LAB_0c89a8a6;
          goto LAB_0c89aa28;
        }
        uVar20 = (uint)((int)pbVar18 << 0x1c) >> 0x1e;
        abStack_2c[1] = bVar2;
        if (uVar20 == 2) goto LAB_0c89a988;
        uVar19 = 2;
      }
      else {
        if ((bVar16 & 0x30) != 0) goto LAB_0c89a894;
LAB_0c89aa9e:
        abStack_2c[1] = 0;
        uVar20 = 1;
LAB_0c89a8d8:
        uVar19 = uVar20;
        if ((uint)((int)pbVar18 << 0x1c) >> 0x1e == 2) {
          if (uVar20 == 0) {
            uVar19 = 1;
            abStack_2c[0] = bVar1;
            goto joined_r0x0c89a9ec;
          }
LAB_0c89a988:
          abStack_2c[uVar20] = bVar2;
          uVar19 = uVar20 + 1;
        }
joined_r0x0c89a9ec:
        if ((bVar16 & 0x30) != 0) goto LAB_0c89a8e6;
        if (uVar11 == 3) goto LAB_0c89a8b8;
      }
      if ((uint)((int)pbVar18 << 0x1c) >> 0x1e != 3) goto LAB_0c89a932;
      uVar20 = uVar19;
      bVar4 = bVar1;
      bVar6 = abStack_2c[1];
      if (uVar19 == 0) goto SUB_0c5973b8;
LAB_0c89a9b2:
      uVar19 = uVar20 + 1;
      abStack_2c[uVar20] = bVar2;
      if (((bVar16 & 0x30) == 0) ||
         (pbVar18 = (byte *)((uint)((int)pbVar18 << 0x1a) >> 0x1e), pbVar18 != (byte *)0x3))
      goto LAB_0c89a932;
      pbVar18 = (byte *)(uVar20 + 9);
      (&stack0xffffffcc)[(int)pbVar18] = bVar3;
      uVar19 = uVar20 + 2;
    }
    if (uVar19 == 3) {
      pbVar18 = (byte *)(uint)abStack_2c[1];
      bVar4 = abStack_2c[0];
      bVar6 = abStack_2c[1];
      goto SUB_0c5973b8;
    }
  }
  bVar4 = abStack_2c[0];
  bVar6 = abStack_2c[1];
  if (uVar19 != 1) {
    return;
  }
SUB_0c5973b8:
  abStack_2c[1] = bVar6;
  abStack_2c[0] = bVar4;
  (*(code *)0x1c0756b1)(param_1,iVar10,abStack_2c[0],pbVar18);
  return;
}


