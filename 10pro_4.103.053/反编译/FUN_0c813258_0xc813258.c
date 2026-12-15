// FUN_0c813258 @ 0xc813258  (thumb)

/* WARNING: Possible PIC construction at 0x0c89abe4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89abe8) */

void FUN_0c813258(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  uint unaff_r4;
  int iVar13;
  undefined4 uVar14;
  undefined4 unaff_r5;
  undefined4 uVar15;
  undefined4 *unaff_r7;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  byte abStack_34 [8];
  byte bVar3;
  
  if (SBORROW4(unaff_r4,0xde)) {
    return;
  }
  *param_3 = param_4;
  param_3[1] = unaff_r4;
  param_3[2] = (uint)unaff_r7;
  param_1 = param_1 << (param_4 & 0xff);
  if (SBORROW4(unaff_r4,0xca)) {
    iVar13 = (**(code **)(param_1 + 0x70))(param_1,param_2,param_3 + 3);
    if (iVar13 == 0) {
      FUN_0ca4ef40(6,0,0x2ccad6d4,0x2ccac298);
      uVar7 = 4;
      uVar12 = unaff_r7[7];
      uVar14 = unaff_r7[8];
      uVar15 = unaff_r7[10];
      uVar18 = unaff_r7[0xb];
      unaff_r5 = 0;
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccad6a0,0x2ccac298);
      uVar7 = 3;
      uVar12 = unaff_r7[7];
      uVar14 = unaff_r7[8];
      uVar15 = unaff_r7[10];
      uVar18 = unaff_r7[0xb];
    }
    unaff_r7[0xb] = uVar18;
    unaff_r7[10] = uVar15;
    unaff_r7[9] = uVar14;
    unaff_r7[8] = uVar12;
    func_0x0c596e18(unaff_r7 + -3,0,0x2c);
    *(undefined2 *)((int)unaff_r7 + -6) = 0x3a;
    *(undefined2 *)(unaff_r7 + -2) = uVar7;
    *unaff_r7 = unaff_r5;
    (*pcRam200eae94)(unaff_r7 + -3);
    return;
  }
  if (SBORROW4(unaff_r4,0xca)) {
    FUN_0ca4ef40(6,0);
    *(undefined1 *)((int)unaff_r7 + 7) = 1;
    FUN_0c8110fc(1,(int)unaff_r7 + 7);
    return;
  }
  iVar13 = *(int *)(param_1 + 0xc);
  if ((iVar13 == 0) || (*(int *)(iVar13 + 0x30) == 0)) {
    return;
  }
  uVar8 = func_0x0c596428(param_2);
  iVar13 = *(int *)(iVar13 + 0x30);
  iVar10 = *(int *)(iVar13 + 0x70);
  pbVar11 = (byte *)((uVar8 % 0xe10) / 0x3c);
  *(uint *)(iVar13 + 0x74) = uVar8;
  if (iVar10 == 0) {
    func_0x0c5973b8(iVar13,0x2cbef4ac);
    return;
  }
  bVar1 = *(byte *)(iVar13 + 0x78);
  uVar17 = (uint)bVar1;
  bVar5 = (byte)((uVar8 % 0xe10) % 0x3c);
  uVar16 = uVar17 & 0xc;
  abStack_34[2] = 0;
  abStack_34[0] = 0;
  bVar4 = (byte)((uint)((int)((ulonglong)uVar8 * 0x91a2b3c5 >> 0x20) << 0xd) >> 0x18);
  bVar6 = bVar4;
  if ((bVar1 & 0xc) == 0) {
    if ((bVar1 & 3) == 0) {
      if ((bVar1 & 0x30) == 0) {
        return;
      }
      uVar8 = (uVar17 << 0x1a) >> 0x1e;
      if (((uVar8 != 1) && (uVar8 != 2)) && (uVar8 != 3)) {
        return;
      }
      abStack_34[1] = 0;
      bVar3 = bVar5;
      goto SUB_0c5973b8;
    }
    if ((bVar1 & 0x30) == 0) {
      uVar17 = uVar17 & 3;
      if (((uVar17 != 1) && (uVar17 != 2)) && (uVar17 != 3)) {
        return;
      }
      abStack_34[1] = 0;
      bVar3 = bVar4;
      goto SUB_0c5973b8;
    }
    uVar9 = uVar17 & 3;
    uVar8 = (uVar17 << 0x1a) >> 0x1e;
    if (uVar9 != 1) {
      if (uVar8 == 1) {
        abStack_34[0] = bVar5;
        if (uVar9 == 2) goto LAB_0c89ac38;
LAB_0c89ada4:
        abStack_34[1] = 0;
        bVar4 = bVar5;
        uVar8 = uVar9;
      }
      else if (uVar9 == 2) {
        abStack_34[1] = 0;
        abStack_34[0] = bVar4;
        bVar6 = bVar5;
        if (uVar8 == 2) goto LAB_0c89ac38;
      }
      else {
        if (uVar8 == 2) goto LAB_0c89ada4;
        if (uVar9 != 3) goto LAB_0c89ac22;
        abStack_34[1] = 0;
        bVar6 = bVar5;
      }
joined_r0x0c89ae96:
      abStack_34[0] = bVar4;
      bVar3 = bVar4;
      if (uVar8 != 3) goto SUB_0c5973b8;
LAB_0c89ac38:
      abStack_34[1] = bVar6;
      pbVar11 = (byte *)(uint)abStack_34[1];
      bVar3 = abStack_34[0];
      goto SUB_0c5973b8;
    }
    abStack_34[0] = bVar4;
    bVar6 = bVar5;
    if ((uVar8 == 1) || (uVar16 = 1, uVar8 == 2)) goto LAB_0c89ac38;
LAB_0c89ac22:
    abStack_34[1] = 0;
    if (uVar8 == 3) {
      pbVar11 = abStack_34 + uVar16 + 4;
      abStack_34[uVar16] = bVar5;
      bVar6 = abStack_34[1];
      bVar3 = abStack_34[0];
      if (uVar16 != 1) goto SUB_0c5973b8;
      goto LAB_0c89ac38;
    }
  }
  else {
    bVar2 = (byte)pbVar11;
    bVar3 = (byte)((uint)((int)((ulonglong)uVar8 * 0x88888889 >> 0x20) << 0x13) >> 0x18);
    if (((bVar1 & 3) == 0) || ((uVar17 & 3) != 1)) {
      uVar8 = (uVar17 << 0x1c) >> 0x1e;
      if (uVar8 == 1) {
        uVar9 = 1;
        abStack_34[0] = bVar3;
      }
      else {
        uVar9 = 0;
      }
LAB_0c89abba:
      abStack_34[1] = 0;
      uVar16 = uVar9;
      if ((bVar1 & 0x30) == 0) goto LAB_0c89abc0;
LAB_0c89ac78:
      if ((uVar17 << 0x1a) >> 0x1e == 1) {
        abStack_34[uVar9] = bVar5;
        uVar9 = uVar9 + 1;
      }
      if ((bVar1 & 3) != 0) goto LAB_0c89acc2;
      if (uVar8 == 2) goto LAB_0c89ae3a;
      if ((uVar17 << 0x1a) >> 0x1e == 2) goto LAB_0c89ad10;
      goto LAB_0c89aca0;
    }
    uVar8 = (uVar17 << 0x1c) >> 0x1e;
    uVar9 = 1;
    abStack_34[0] = bVar4;
    if (uVar8 != 1) goto LAB_0c89abba;
    uVar9 = 2;
    uVar16 = uVar9;
    abStack_34[1] = bVar2;
    if ((bVar1 & 0x30) != 0) goto LAB_0c89ac78;
LAB_0c89abc0:
    uVar9 = uVar16;
    if ((bVar1 & 3) == 0) {
      if (uVar8 == 2) {
LAB_0c89ae3a:
        if (uVar9 == 0) {
          if ((bVar1 & 0x30) == 0) goto SUB_0c5973b8;
LAB_0c89ae46:
          uVar9 = 1;
          abStack_34[0] = bVar3;
          goto LAB_0c89ae26;
        }
LAB_0c89ae68:
        abStack_34[uVar9] = bVar2;
        uVar16 = uVar9 + 1;
        uVar9 = uVar16;
        if ((bVar1 & 0x30) != 0) goto LAB_0c89ae26;
        if ((bVar1 & 3) != 0) {
LAB_0c89adbe:
          if ((uVar17 & 3) == 3) goto LAB_0c89adca;
        }
      }
      else if (uVar8 == 3) {
        if (uVar16 == 0) goto SUB_0c5973b8;
        goto LAB_0c89adde;
      }
LAB_0c89abd0:
      bVar6 = abStack_34[1];
      if (uVar16 == 2) goto LAB_0c89ac38;
    }
    else {
LAB_0c89acc2:
      if ((uVar17 & 3) != 2) {
        if (uVar8 == 2) {
          if (uVar9 == 0) {
            if ((bVar1 & 0x30) == 0) {
              bVar4 = bVar3;
              uVar8 = uVar17 & 3;
              goto joined_r0x0c89ae96;
            }
            goto LAB_0c89ae46;
          }
          goto LAB_0c89ae68;
        }
        uVar16 = uVar9;
        if (((bVar1 & 0x30) != 0) && ((uVar17 << 0x1a) >> 0x1e == 2)) goto LAB_0c89ad10;
LAB_0c89acd8:
        if ((uVar17 & 3) == 3) goto LAB_0c89adca;
        if (uVar8 == 3) {
          uVar9 = uVar16;
          if (uVar16 != 0) goto LAB_0c89adde;
          if ((bVar1 & 0x30) == 0) goto SUB_0c5973b8;
          goto LAB_0c89ad7e;
        }
LAB_0c89ace4:
        if ((bVar1 & 0x30) != 0) {
LAB_0c89acec:
          if ((uVar17 << 0x1a) >> 0x1e == 3) {
            pbVar11 = abStack_34 + uVar16 + 4;
            abStack_34[uVar16] = bVar5;
            uVar16 = uVar16 + 1;
          }
        }
        goto LAB_0c89abd0;
      }
      abStack_34[uVar9] = bVar4;
      uVar16 = uVar9 + 1;
      if (uVar8 == 2) {
        abStack_34[uVar9 + 1] = bVar2;
        uVar16 = uVar9 + 2;
        uVar9 = uVar16;
        if ((bVar1 & 0x30) == 0) goto LAB_0c89adbe;
LAB_0c89ae26:
        if ((uVar17 << 0x1a) >> 0x1e == 2) {
LAB_0c89ad10:
          abStack_34[uVar9] = bVar5;
          uVar9 = uVar9 + 1;
          if ((bVar1 & 3) != 0) {
            uVar16 = uVar9;
            if ((uVar17 & 3) == 3) goto LAB_0c89adca;
            goto joined_r0x0c89ad2a;
          }
        }
        else {
          uVar16 = uVar9;
          if ((bVar1 & 3) != 0) goto LAB_0c89acd8;
        }
LAB_0c89aca0:
        uVar16 = uVar9;
        if (uVar8 != 3) goto LAB_0c89acec;
        if (uVar9 == 0) {
LAB_0c89ad7e:
          uVar8 = (uVar17 << 0x1a) >> 0x1e;
          bVar6 = bVar5;
          bVar4 = bVar3;
          goto joined_r0x0c89ae96;
        }
      }
      else {
        uVar9 = uVar16;
        if ((bVar1 & 0x30) != 0) goto LAB_0c89ae26;
        if ((uVar17 & 3) != 3) {
          if (uVar8 == 3) goto LAB_0c89adde;
          goto LAB_0c89abd0;
        }
LAB_0c89adca:
        abStack_34[uVar16] = bVar4;
        uVar16 = uVar16 + 1;
joined_r0x0c89ad2a:
        uVar9 = uVar16;
        if (uVar8 != 3) goto LAB_0c89ace4;
      }
LAB_0c89adde:
      abStack_34[uVar9] = bVar2;
      uVar16 = uVar9 + 1;
      if (((bVar1 & 0x30) == 0) || ((uVar17 << 0x1a) >> 0x1e != 3)) goto LAB_0c89abd0;
      pbVar11 = (byte *)(uVar9 + 9);
      (&stack0xffffffc4)[(int)pbVar11] = bVar5;
      uVar16 = uVar9 + 2;
    }
    if (uVar16 == 3) {
      pbVar11 = (byte *)(uint)abStack_34[1];
      bVar3 = abStack_34[0];
      goto SUB_0c5973b8;
    }
  }
  bVar3 = abStack_34[0];
  if (uVar16 != 1) {
    return;
  }
SUB_0c5973b8:
  abStack_34[0] = bVar3;
  (*(code *)0x1c0756b1)(iVar13,iVar10,abStack_34[0],pbVar11);
  return;
}


