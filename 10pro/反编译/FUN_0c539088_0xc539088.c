// FUN_0c539088 @ 0xc539088  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5390f0) */
/* WARNING: Removing unreachable block (ram,0x0c53911e) */
/* WARNING: Removing unreachable block (ram,0x0c539128) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c539088(uint param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined *puVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *unaff_r6;
  int *unaff_r8;
  byte *pbVar14;
  int iVar15;
  bool bVar16;
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0xd) == -1) {
    return;
  }
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 2:
    piVar13 = *(int **)(param_1 + 0x18);
    break;
  default:
    piVar13 = (int *)0x0;
    break;
  case 4:
    piVar13 = *(int **)(param_1 + 0x94);
    break;
  case 5:
    piVar13 = *(int **)(param_1 + 0x18c);
    break;
  case 7:
    piVar13 = *(int **)(param_1 + 0x110);
  }
  puVar8 = &UNK_0c539154;
  uVar4 = param_1;
  switch((int)*(char *)(param_1 + 0xd)) {
  case 2:
    uVar4 = param_1 >> 0xb;
  case 3:
  case 6:
    *(short *)(&stack0xffffffe8 + (int)unaff_r6) = (short)uVar4;
    *(undefined2 *)((int)piVar13 + (int)unaff_r6) = 0;
    *(short *)(param_1 + (int)unaff_r6) = (short)param_1;
    *(short *)(param_1 * 2) = (short)param_1;
    uVar4 = (uint)&stack0xffffffe8 >> 0x11;
    *(undefined1 *)(uVar4 + param_2) = 0;
    *(undefined2 *)(uVar4 * 2) = 0x12;
    break;
  case 5:
    iVar3 = FUN_0c6531b4(param_1,5);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cc00674,5);
    }
    break;
  case 7:
    puVar8 = (undefined *)0x13;
    uVar4 = 3;
    param_2 = 0x2cc00674;
  case 4:
    FUN_0c130d20(uVar4,param_2,puVar8);
    if (2 < *unaff_r6) {
      FUN_0c0f9e48();
    }
    aod_alarm_cb(param_1);
    return;
  default:
    if (piVar13 == (int *)0x0) {
      return;
    }
    uVar2 = func_0x0c4c9300(0xffffffa0,0,0xf0,0,0xff);
    func_0x0c4c84e0(piVar13,&UNK_0c5f8af9,uVar2);
    func_0x0c4c91b0(piVar13,1);
    if (*(char *)(param_1 + 0xc) != '\a') {
      return;
    }
    if (*(int *)(iRam20119b58 + 0x114) == 0) {
      return;
    }
    func_0x0c4c84e0(*(int *)(iRam20119b58 + 0x114),&UNK_0c5f8af9,uVar2);
    func_0x0c4c91b0(*(undefined4 *)(iRam20119b58 + 0x114),1);
    return;
  }
  iVar3 = *piVar13;
  if (iVar3 < 0) {
    if ((*(char *)(_FUN_0c5f917c + 0x14) != '\0') &&
       (iVar3 = FUN_0c6531b4(0x2cc00c1c,0x14), iVar3 != 0)) {
      FUN_0c130d20(3,0x2cc00674,0x14);
    }
    if (*unaff_r8 != 0) {
      aod_alarm_cb();
      *unaff_r8 = 0;
    }
    FUN_0c130d20(6,0x2cc00cc0);
  }
  else {
    uVar9 = piVar13[2];
    iVar11 = piVar13[3];
    uVar4 = piVar13[4];
    iVar15 = piVar13[5];
    iVar5 = iVar11 + (uint)CARRY4((uint)unaff_r6,uVar9);
    bVar16 = uVar4 < (int)unaff_r6 + uVar9;
    puVar6 = (undefined1 *)*unaff_r8;
    if ((int)((iVar15 - iVar5) - (uint)bVar16) < 0 !=
        (SBORROW4(iVar15,iVar5) != SBORROW4(iVar15 - iVar5,(uint)bVar16))) {
      unaff_r6 = (int *)(uVar4 - uVar9);
    }
    if (puVar6 == (undefined1 *)0x0) {
      FUN_0c130d20(6,0x2cc00cdc);
    }
    else {
      *puVar6 = 0x40;
      puVar6[1] = (char)((uint)unaff_r6 >> 0x18);
      puVar6[2] = (char)((uint)unaff_r6 >> 0x10);
      puVar6[4] = (char)unaff_r6;
      puVar6[3] = (char)((uint)unaff_r6 >> 8);
      if (unaff_r6 != (int *)0x0) {
        piVar12 = (int *)0x0;
        iVar5 = 5;
        uVar4 = 0;
FUN_0c5f8c48:
        uVar9 = (int)unaff_r6 - (int)piVar12;
        if ((uint)(piVar13[7] - iVar5) <= (uint)((int)unaff_r6 - (int)piVar12)) {
          uVar9 = piVar13[7] - iVar5;
        }
        iVar3 = FUN_0c11129c(iVar3,puVar6 + iVar5,uVar9);
        cVar1 = cRam201253cc;
        if (iVar3 < 1) {
          FUN_0c130d20(6,0x2cc00cfc);
          uVar4 = piVar13[4];
          iVar15 = piVar13[5];
          piVar13[2] = (int)piVar12 + uVar4;
          piVar13[3] = iVar15 + (uint)CARRY4((uint)piVar12,uVar4);
          goto code_r0x0c5f8ba6;
        }
        iVar11 = *unaff_r8;
        pbVar14 = (byte *)(iVar5 + iVar3);
        pbVar7 = (byte *)(iVar5 + -1 + iVar11);
        do {
          pbVar10 = pbVar7 + (2 - iVar11);
          uVar4 = uVar4 + pbVar7[1];
          pbVar7 = pbVar7 + 1;
        } while (pbVar10 < pbVar14);
        piVar12 = (int *)((int)piVar12 + iVar3);
        if (piVar12 < unaff_r6) {
          if (cRam201253cc != '\0') goto code_r0x0c5f8c94;
          FUN_0c135d0c(20000);
code_r0x0c5f8caa:
          iVar5 = 0;
          iVar3 = *piVar13;
          puVar6 = (undefined1 *)*unaff_r8;
          goto FUN_0c5f8c48;
        }
        *(uint *)(pbVar14 + iVar11) =
             uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
        pbVar14 = pbVar14 + 4;
        if (cVar1 != '\0') {
code_r0x0c5f8c94:
          iVar3 = FUN_0c6531b4(iVar11,(uint)pbVar14 & 0xffff);
          if (iVar3 != 0) {
            FUN_0c130d20(3,0x2cc00674,pbVar14);
          }
          FUN_0c135d0c(20000);
          if (unaff_r6 <= piVar12) goto code_r0x0c5f8cd8;
          goto code_r0x0c5f8caa;
        }
        FUN_0c135d0c(20000);
code_r0x0c5f8cd8:
        uVar4 = piVar13[4];
        iVar15 = piVar13[5];
        uVar9 = (int)piVar12 + piVar13[2];
        iVar11 = piVar13[3] + (uint)CARRY4((uint)piVar12,piVar13[2]);
      }
      piVar13[2] = uVar9;
      piVar13[3] = iVar11;
      if ((int)((iVar11 - iVar15) - (uint)(uVar9 < uVar4)) < 0 !=
          (SBORROW4(iVar11,iVar15) != SBORROW4(iVar11 - iVar15,(uint)(uVar9 < uVar4)))) {
        return;
      }
code_r0x0c5f8ba6:
      if (2 < *piVar13) {
        FUN_0c0f9e48();
        uVar4 = piVar13[4];
        iVar15 = piVar13[5];
      }
      piVar13[2] = 0;
      piVar13[3] = 0;
      *piVar13 = -1;
      if (uVar4 == 0 && iVar15 == 0) {
        if ((cRam201253cc != '\0') && (iVar3 = FUN_0c6531b4(0x2cc00c1c,0x14), iVar3 != 0)) {
          FUN_0c130d20(3,0x2cc00674,0x14);
        }
        FUN_0c130d20(6,0x2cc00d18);
      }
      if (*unaff_r8 != 0) {
        aod_alarm_cb();
        *unaff_r8 = 0;
      }
      FUN_0c130d20(6,0x2cc00d2c);
    }
  }
  return;
}


