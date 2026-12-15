// FUN_0c89ab14 @ 0xc89ab14  (thumb)

/* WARNING: Possible PIC construction at 0x0c89abe4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89abe8) */

void FUN_0c89ab14(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  byte abStack_24 [4];
  byte bVar3;
  
  iVar9 = *(int *)(param_1 + 0x70);
  puVar10 = (undefined1 *)((param_2 % 0xe10) / 0x3c);
  *(uint *)(param_1 + 0x74) = param_2;
  if (iVar9 == 0) {
    func_0x0c5973b8(param_1,0x2cbef4ac);
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x78);
  uVar12 = (uint)bVar1;
  bVar5 = (byte)((param_2 % 0xe10) % 0x3c);
  uVar11 = uVar12 & 0xc;
  abStack_24[2] = 0;
  abStack_24[0] = 0;
  bVar4 = (byte)((uint)((int)((ulonglong)param_2 * 0x91a2b3c5 >> 0x20) << 0xd) >> 0x18);
  bVar6 = bVar4;
  if ((bVar1 & 0xc) == 0) {
    if ((bVar1 & 3) == 0) {
      if ((bVar1 & 0x30) == 0) {
        return;
      }
      uVar11 = (uVar12 << 0x1a) >> 0x1e;
      if (((uVar11 != 1) && (uVar11 != 2)) && (uVar11 != 3)) {
        return;
      }
      abStack_24[1] = 0;
      bVar3 = bVar5;
      goto SUB_0c5973b8;
    }
    if ((bVar1 & 0x30) == 0) {
      uVar12 = uVar12 & 3;
      if (((uVar12 != 1) && (uVar12 != 2)) && (uVar12 != 3)) {
        return;
      }
      abStack_24[1] = 0;
      bVar3 = bVar4;
      goto SUB_0c5973b8;
    }
    uVar8 = uVar12 & 3;
    uVar12 = (uVar12 << 0x1a) >> 0x1e;
    if (uVar8 != 1) {
      if (uVar12 == 1) {
        abStack_24[0] = bVar5;
        if (uVar8 == 2) goto LAB_0c89ac38;
LAB_0c89ada4:
        abStack_24[1] = 0;
        bVar4 = bVar5;
        uVar12 = uVar8;
      }
      else if (uVar8 == 2) {
        abStack_24[1] = 0;
        abStack_24[0] = bVar4;
        bVar6 = bVar5;
        if (uVar12 == 2) goto LAB_0c89ac38;
      }
      else {
        if (uVar12 == 2) goto LAB_0c89ada4;
        if (uVar8 != 3) goto LAB_0c89ac22;
        abStack_24[1] = 0;
        bVar6 = bVar5;
      }
joined_r0x0c89ae96:
      abStack_24[0] = bVar4;
      bVar3 = bVar4;
      if (uVar12 != 3) goto SUB_0c5973b8;
LAB_0c89ac38:
      abStack_24[1] = bVar6;
      puVar10 = (undefined1 *)(uint)abStack_24[1];
      bVar3 = abStack_24[0];
      goto SUB_0c5973b8;
    }
    abStack_24[0] = bVar4;
    bVar6 = bVar5;
    if ((uVar12 == 1) || (uVar11 = 1, uVar12 == 2)) goto LAB_0c89ac38;
LAB_0c89ac22:
    abStack_24[1] = 0;
    if (uVar12 == 3) {
      puVar10 = &stack0xffffffe0 + uVar11;
      abStack_24[uVar11] = bVar5;
      bVar6 = abStack_24[1];
      bVar3 = abStack_24[0];
      if (uVar11 != 1) goto SUB_0c5973b8;
      goto LAB_0c89ac38;
    }
  }
  else {
    bVar2 = (byte)puVar10;
    bVar3 = (byte)((uint)((int)((ulonglong)param_2 * 0x88888889 >> 0x20) << 0x13) >> 0x18);
    if (((bVar1 & 3) == 0) || ((uVar12 & 3) != 1)) {
      uVar8 = (uVar12 << 0x1c) >> 0x1e;
      if (uVar8 == 1) {
        uVar7 = 1;
        abStack_24[0] = bVar3;
      }
      else {
        uVar7 = 0;
      }
LAB_0c89abba:
      abStack_24[1] = 0;
      uVar11 = uVar7;
      if ((bVar1 & 0x30) == 0) goto LAB_0c89abc0;
LAB_0c89ac78:
      if ((uVar12 << 0x1a) >> 0x1e == 1) {
        abStack_24[uVar7] = bVar5;
        uVar7 = uVar7 + 1;
      }
      if ((bVar1 & 3) != 0) goto LAB_0c89acc2;
      if (uVar8 == 2) goto LAB_0c89ae3a;
      if ((uVar12 << 0x1a) >> 0x1e == 2) goto LAB_0c89ad10;
      goto LAB_0c89aca0;
    }
    uVar8 = (uVar12 << 0x1c) >> 0x1e;
    uVar7 = 1;
    abStack_24[0] = bVar4;
    if (uVar8 != 1) goto LAB_0c89abba;
    uVar7 = 2;
    uVar11 = uVar7;
    abStack_24[1] = bVar2;
    if ((bVar1 & 0x30) != 0) goto LAB_0c89ac78;
LAB_0c89abc0:
    uVar7 = uVar11;
    if ((bVar1 & 3) == 0) {
      if (uVar8 == 2) {
LAB_0c89ae3a:
        if (uVar7 == 0) {
          if ((bVar1 & 0x30) == 0) goto SUB_0c5973b8;
LAB_0c89ae46:
          uVar7 = 1;
          abStack_24[0] = bVar3;
          goto LAB_0c89ae26;
        }
LAB_0c89ae68:
        abStack_24[uVar7] = bVar2;
        uVar11 = uVar7 + 1;
        uVar7 = uVar11;
        if ((bVar1 & 0x30) != 0) goto LAB_0c89ae26;
        if ((bVar1 & 3) != 0) {
LAB_0c89adbe:
          if ((uVar12 & 3) == 3) goto LAB_0c89adca;
        }
      }
      else if (uVar8 == 3) {
        if (uVar11 == 0) goto SUB_0c5973b8;
        goto LAB_0c89adde;
      }
LAB_0c89abd0:
      bVar6 = abStack_24[1];
      if (uVar11 == 2) goto LAB_0c89ac38;
    }
    else {
LAB_0c89acc2:
      if ((uVar12 & 3) != 2) {
        if (uVar8 == 2) {
          if (uVar7 == 0) {
            if ((bVar1 & 0x30) == 0) {
              bVar4 = bVar3;
              uVar12 = uVar12 & 3;
              goto joined_r0x0c89ae96;
            }
            goto LAB_0c89ae46;
          }
          goto LAB_0c89ae68;
        }
        uVar11 = uVar7;
        if (((bVar1 & 0x30) != 0) && ((uVar12 << 0x1a) >> 0x1e == 2)) goto LAB_0c89ad10;
LAB_0c89acd8:
        if ((uVar12 & 3) == 3) goto LAB_0c89adca;
        if (uVar8 == 3) {
          uVar7 = uVar11;
          if (uVar11 != 0) goto LAB_0c89adde;
          if ((bVar1 & 0x30) == 0) goto SUB_0c5973b8;
          goto LAB_0c89ad7e;
        }
LAB_0c89ace4:
        if ((bVar1 & 0x30) != 0) {
LAB_0c89acec:
          if ((uVar12 << 0x1a) >> 0x1e == 3) {
            puVar10 = &stack0xffffffe0 + uVar11;
            abStack_24[uVar11] = bVar5;
            uVar11 = uVar11 + 1;
          }
        }
        goto LAB_0c89abd0;
      }
      abStack_24[uVar7] = bVar4;
      uVar11 = uVar7 + 1;
      if (uVar8 == 2) {
        abStack_24[uVar7 + 1] = bVar2;
        uVar11 = uVar7 + 2;
        uVar7 = uVar11;
        if ((bVar1 & 0x30) == 0) goto LAB_0c89adbe;
LAB_0c89ae26:
        if ((uVar12 << 0x1a) >> 0x1e == 2) {
LAB_0c89ad10:
          abStack_24[uVar7] = bVar5;
          uVar7 = uVar7 + 1;
          if ((bVar1 & 3) != 0) {
            uVar11 = uVar7;
            if ((uVar12 & 3) == 3) goto LAB_0c89adca;
            goto joined_r0x0c89ad2a;
          }
        }
        else {
          uVar11 = uVar7;
          if ((bVar1 & 3) != 0) goto LAB_0c89acd8;
        }
LAB_0c89aca0:
        uVar11 = uVar7;
        if (uVar8 != 3) goto LAB_0c89acec;
        if (uVar7 == 0) {
LAB_0c89ad7e:
          uVar12 = (uVar12 << 0x1a) >> 0x1e;
          bVar6 = bVar5;
          bVar4 = bVar3;
          goto joined_r0x0c89ae96;
        }
      }
      else {
        uVar7 = uVar11;
        if ((bVar1 & 0x30) != 0) goto LAB_0c89ae26;
        if ((uVar12 & 3) != 3) {
          if (uVar8 == 3) goto LAB_0c89adde;
          goto LAB_0c89abd0;
        }
LAB_0c89adca:
        abStack_24[uVar11] = bVar4;
        uVar11 = uVar11 + 1;
joined_r0x0c89ad2a:
        uVar7 = uVar11;
        if (uVar8 != 3) goto LAB_0c89ace4;
      }
LAB_0c89adde:
      abStack_24[uVar7] = bVar2;
      uVar11 = uVar7 + 1;
      if (((bVar1 & 0x30) == 0) || ((uVar12 << 0x1a) >> 0x1e != 3)) goto LAB_0c89abd0;
      puVar10 = (undefined1 *)(uVar7 + 9);
      (&stack0xffffffd4)[(int)puVar10] = bVar5;
      uVar11 = uVar7 + 2;
    }
    if (uVar11 == 3) {
      puVar10 = (undefined1 *)(uint)abStack_24[1];
      bVar3 = abStack_24[0];
      goto SUB_0c5973b8;
    }
  }
  bVar3 = abStack_24[0];
  if (uVar11 != 1) {
    return;
  }
SUB_0c5973b8:
  abStack_24[0] = bVar3;
  (*(code *)0x1c0756b1)(param_1,iVar9,abStack_24[0],puVar10);
  return;
}


