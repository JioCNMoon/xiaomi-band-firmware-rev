// FUN_0ca44964 @ 0xca44964  (thumb)

int FUN_0ca44964(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *unaff_r5;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  char *pcStack_50;
  undefined1 auStack_4c [8];
  int iStack_44;
  undefined4 *puStack_3c;
  int iStack_34;
  int *piStack_30;
  
  if (param_1 != 0) {
    do {
      iVar8 = *(int *)(param_1 + 0x1c);
      iVar2 = FUN_0ca57f88(param_1);
      param_1 = iVar8;
    } while (iVar8 != 0);
    return iVar2;
  }
  uVar16 = FUN_0ca3dfe4(0x2ccfcd1c,0x2e,0);
  iStack_60 = (int)((ulonglong)uVar16 >> 0x20);
  iVar2 = (int)uVar16;
  puVar6 = (uint *)*unaff_r5;
  piVar7 = (int *)unaff_r5[1];
  iStack_34 = unaff_r5[2];
  piStack_30 = unaff_r5 + 3;
  iStack_58 = 0;
  if (iVar2 == 0) {
    if (iStack_60 == 0) {
      return 6;
    }
    if (puVar6 != (uint *)0x0) goto LAB_0ca449a6;
    uVar3 = FUN_0ca48520(iStack_60,&pcStack_50,10);
    if ((uVar3 < 0x10000) && (*pcStack_50 == '\0')) {
      uVar9 = 0;
      uVar11 = 0;
      uVar12 = 0;
      uStack_5c = 0;
      goto LAB_0ca44a3c;
    }
LAB_0ca44b6a:
    uVar9 = 0;
    uVar11 = 0;
    uVar12 = 0;
    uStack_5c = 0;
LAB_0ca44b72:
    iVar8 = FUN_0ca447a0(iStack_60,0,auStack_4c,0,0,&iStack_54);
    if (iVar8 != 0) {
      return 7;
    }
    iStack_60 = *(int *)(iStack_54 + 8);
    *piVar7 = 0;
  }
  else {
    if (puVar6 != (uint *)0x0) {
LAB_0ca449a6:
      uVar12 = *puVar6;
      if (0x7f < uVar12) {
        return 2;
      }
      uVar11 = puVar6[1];
      if (uVar11 != 10) {
        if ((int)uVar11 < 0xb) {
          if (((uVar11 != 1) && (uVar11 != 2)) && (uVar11 != 0)) {
            return 4;
          }
        }
        else if ((uVar11 != 0x28) && (uVar11 != 0x41)) {
          return 4;
        }
      }
      uStack_5c = puVar6[3];
      uVar9 = puVar6[2];
      if (iStack_60 == 0) goto LAB_0ca449d2;
      uVar3 = FUN_0ca48520(iStack_60,&pcStack_50,10);
      if (uVar3 < 0x10000) goto LAB_0ca44a34;
LAB_0ca44b08:
      if ((int)(uVar12 << 0x1c) < 0) {
        return 6;
      }
      goto LAB_0ca44b72;
    }
    if (iStack_60 == 0) {
      *piVar7 = 0;
      uVar9 = 0;
      uVar11 = 0;
      uVar12 = 0;
      uStack_5c = 0;
      goto LAB_0ca44a5a;
    }
    uVar3 = FUN_0ca48520(iStack_60,&pcStack_50,10);
    if (0xffff < uVar3) goto LAB_0ca44b6a;
    uVar9 = 0;
    uVar11 = 0;
    uVar12 = 0;
    uStack_5c = 0;
LAB_0ca44a34:
    if (*pcStack_50 != '\0') goto LAB_0ca44b08;
LAB_0ca44a3c:
    iStack_60 = FUN_0ca43e70(uVar3 & 0xffff);
LAB_0ca449d2:
    *piVar7 = 0;
  }
  if ((int)(uVar12 << 0x1f) < 0) {
    if (iVar2 == 0) {
      if ((uVar11 & 0xfffffffd) != 0) {
        return 5;
      }
      iVar2 = ps_record_2(0x90,1);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
        *piVar7 = iVar2;
        *(uint *)(iVar2 + 0xc) = uStack_5c;
        *(uint *)(iVar2 + 8) = uVar9;
        *(short *)(iVar2 + 0x22) = (short)iStack_60;
        *(undefined4 *)(iVar2 + 4) = 2;
        *(undefined2 *)(iVar2 + 0x20) = 2;
        *(undefined4 *)(iVar2 + 0x10) = 0x10;
        return 0;
      }
      return 5;
    }
  }
  else if (iVar2 == 0) {
    if ((uVar11 & 0xfffffffd) != 0) {
      return 5;
    }
    iVar2 = ps_record_2(0x90,1);
    if (iVar2 == 0) {
      return 5;
    }
    *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
    *piVar7 = iVar2;
    *(uint *)(iVar2 + 0xc) = uStack_5c;
    *(uint *)(iVar2 + 8) = uVar9;
    *(short *)(iVar2 + 0x22) = (short)iStack_60;
    *(undefined4 *)(iVar2 + 4) = 2;
    uVar1 = uRam2ce27a4c;
    *(undefined2 *)(iVar2 + 0x20) = 2;
    *(undefined4 *)(iVar2 + 0x24) = uVar1;
    *(undefined4 *)(iVar2 + 0x10) = 0x10;
    return 0;
  }
  if (uVar11 == 1) {
    iVar8 = ps_record_2(0x90,1);
    if (iVar8 == 0) {
      return 5;
    }
    *(uint *)(iVar8 + 0xc) = uStack_5c;
    *(int *)(iVar8 + 0x14) = iVar8 + 0x20;
    *(undefined4 *)(iVar8 + 4) = 1;
    *(uint *)(iVar8 + 8) = uVar9;
    *(undefined2 *)(iVar8 + 0x20) = 1;
    *(undefined4 *)(iVar8 + 0x10) = 0x6e;
    FUN_0ca4ecfc(iVar8 + 0x22,iVar2,0x6c);
  }
  else {
    if ((uVar11 != 0x41) && (uVar11 != 0x28)) {
LAB_0ca44a5a:
      iVar8 = FUN_0ca57fd4(0x100);
      if (iVar8 == 0) {
        return 5;
      }
      FUN_0ca444b8(iVar2,auStack_4c,iVar8,0x100,&iStack_58,uVar12);
      iVar13 = iStack_58;
      if (iStack_58 != 0) {
        FUN_0ca57f88(iVar8);
        return iVar13;
      }
      puVar15 = (undefined4 *)*puStack_3c;
      if (puVar15 != (undefined4 *)0x0) {
        if (uVar11 == 0) {
          iVar13 = 0;
          iVar10 = 0;
          while( true ) {
            iVar14 = *(int *)(iStack_44 + iVar13);
            iVar5 = ps_record_2(0x90,1);
            if (iVar5 == 0) break;
            *(int *)(iVar5 + 4) = iVar14;
            *(uint *)(iVar5 + 8) = uVar9;
            *(int *)(iVar5 + 0x14) = iVar5 + 0x20;
            *(uint *)(iVar5 + 0xc) = uStack_5c;
            if (iVar14 == 1) {
              *(short *)(iVar5 + 0x20) = (short)iVar14;
              *(undefined4 *)(iVar5 + 0x10) = 0x6e;
              FUN_0ca4ecfc(iVar5 + 0x22,puVar15,0x6c);
            }
            else if (iVar14 == 2) {
              *(short *)(iVar5 + 0x20) = (short)iVar14;
              *(short *)(iVar5 + 0x22) = (short)iStack_60;
              *(undefined4 *)(iVar5 + 0x10) = 0x10;
              *(undefined4 *)(iVar5 + 0x24) = *puVar15;
            }
            *(int *)(iVar5 + 0x18) = iVar2;
            if (iVar10 == 0) {
              *piVar7 = iVar5;
              puVar15 = *(undefined4 **)((int)puStack_3c + iVar13 + 4);
            }
            else {
              *(int *)(iVar10 + 0x1c) = iVar5;
              puVar15 = *(undefined4 **)((int)puStack_3c + iVar13 + 4);
            }
            if (puVar15 == (undefined4 *)0x0) goto LAB_0ca44c28;
            iVar13 = iVar13 + 4;
            iVar10 = iVar5;
          }
LAB_0ca44d30:
          if (*piVar7 != 0) {
            FUN_0ca44964();
          }
          FUN_0ca57f88(iVar8);
          return 5;
        }
        iVar13 = 0;
        puVar4 = puStack_3c;
        iVar10 = 0;
        do {
          iVar5 = iVar10;
          if (*(uint *)(iStack_44 + iVar13) == uVar11) {
            iVar5 = ps_record_2(0x90,1);
            if (iVar5 == 0) goto LAB_0ca44d30;
            *(uint *)(iVar5 + 4) = uVar11;
            *(uint *)(iVar5 + 8) = uVar9;
            *(int *)(iVar5 + 0x14) = iVar5 + 0x20;
            *(uint *)(iVar5 + 0xc) = uStack_5c;
            if (uVar11 == 2) {
              *(undefined4 *)(iVar5 + 0x10) = 0x10;
              *(undefined2 *)(iVar5 + 0x20) = 2;
              *(short *)(iVar5 + 0x22) = (short)iStack_60;
              *(undefined4 *)(iVar5 + 0x24) = *puVar15;
            }
            *(int *)(iVar5 + 0x18) = iVar2;
            puVar4 = puStack_3c;
            if (iVar10 == 0) {
              *piVar7 = iVar5;
            }
            else {
              *(int *)(iVar10 + 0x1c) = iVar5;
            }
          }
          iVar13 = iVar13 + 4;
          puVar15 = *(undefined4 **)((int)puVar4 + iVar13);
          iVar10 = iVar5;
        } while (puVar15 != (undefined4 *)0x0);
      }
LAB_0ca44c28:
      FUN_0ca57f88(iVar8);
      return (uint)(*piVar7 == 0) << 2;
    }
    iVar8 = ps_record_2(0x90,1);
    if (iVar8 == 0) {
      return 5;
    }
    *(uint *)(iVar8 + 4) = uVar11;
    *(uint *)(iVar8 + 8) = uVar9;
    *(uint *)(iVar8 + 0xc) = uStack_5c;
    *(int *)(iVar8 + 0x14) = iVar8 + 0x20;
  }
  *piVar7 = iVar8;
  if ((int)(uVar12 << 0x1e) < 0) {
    *(int *)(iVar8 + 0x18) = iVar2;
  }
  return 0;
}


