// FUN_0c1471fc @ 0xc1471fc  (thumb)

int FUN_0c1471fc(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  ushort *puVar8;
  uint uVar9;
  int unaff_r4;
  undefined4 unaff_r5;
  byte bVar10;
  undefined4 unaff_r6;
  undefined6 uVar12;
  int iStack_28;
  undefined4 uVar11;
  
  if ((param_1 == (ushort *)0x0) || (unaff_r4 = param_2, param_2 < 0)) {
    iVar7 = 0;
    uVar12 = FUN_0c124180(0x2cb2c27c,0x41);
    piVar4 = (int *)uVar12;
    *(int *)iVar7 = iVar7;
    *(undefined4 *)(iVar7 + 4) = param_4;
    *(int *)(iVar7 + 8) = unaff_r4;
    *(undefined4 *)(iVar7 + 0xc) = unaff_r5;
    *(undefined4 *)(iVar7 + 0x10) = unaff_r6;
    uVar11 = uRam200b24d4;
    puVar8 = (ushort *)piVar4[0x1b];
    iStack_28 = unaff_r4;
    if ((puVar8 != (ushort *)0x0) && ((int)((uint)*puVar8 << 0x10) < 0)) {
      *puVar8 = *puVar8 + 1;
      iVar7 = *piVar4;
      piVar5 = (int *)piVar4[1];
      if (piVar5 == (int *)0x0) {
        *(int *)(puVar8 + 2) = iVar7;
      }
      else {
        *piVar5 = iVar7;
      }
      if (iVar7 == 0) {
        *(int **)(puVar8 + 4) = piVar5;
      }
      else {
        *(int **)(iVar7 + 4) = piVar5;
      }
      *piVar4 = 0;
      piVar4[1] = 0;
      *(short *)((int)piVar4 + 0x46) = (short)((uint6)uVar12 >> 0x20);
      piVar4[0x1b] = 0;
      iVar7 = systembrightnessrecovery(piVar4);
      if (iVar7 != 0) {
        uVar9 = 0;
        bVar3 = (bool)isCurrentModePrivileged();
        if (bVar3) {
          uVar9 = getCurrentExceptionNumber();
          uVar9 = uVar9 & 0x1f;
        }
        if ((uVar9 == 0) && (bRam200b2460 < 7)) {
          iVar7 = 2;
          software_interrupt(0);
        }
      }
      return iVar7;
    }
    iVar7 = 0;
    FUN_0c124180(0x2cb2c2a4,0x5a);
    *(int *)iVar7 = iVar7;
    *(undefined4 *)(iVar7 + 4) = uVar11;
    *(int **)(iVar7 + 8) = &iStack_28;
    lv_cache_entry_dec_ref();
    iVar7 = iRam00000027;
    iVar6 = FUN_0c1496e0();
    if (iVar7 != iVar6) {
      while (0 < iRam0000002f) {
        iRam0000002b = iRam0000002b + 1;
        FUN_0c12697c(0xb);
        FUN_0c146944(0x1b);
        lv_cache_entry_dec_ref(0xb);
        iRam0000002b = iRam0000002b + -1;
      }
      iRam00000033 = iRam00000033 + 1;
      iVar7 = FUN_0c12697c(0xb);
      return iVar7;
    }
    iRam0000002f = iRam0000002f + 1;
    iVar7 = FUN_0c12697c(0xb);
    return iVar7;
  }
  FUN_0c145eb4();
  bVar10 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar11 = getBasePriority();
    bVar10 = (byte)uVar11;
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority(0x80);
  }
  while( true ) {
    iVar7 = (uint)*param_1 << 0x10;
    if ((-1 < iVar7) || (param_2 == 0)) goto LAB_0c14723c;
    iVar7 = FUN_0c1470d0(param_1);
    if (iVar7 < 0) break;
    param_2 = (int)(short)((ushort)param_2 - 1);
  }
  FUN_0c124180(0x2cb2c27c,0x5b,0);
  iVar7 = extraout_r1;
LAB_0c14723c:
  do {
    uVar1 = *param_1;
    if ((int)((uint)uVar1 << 0x10) < 0) break;
    ExclusiveAccess(param_1);
    uVar2 = *param_1;
    if (uVar2 == uVar1) {
      *param_1 = (ushort)param_2;
      iVar7 = 0;
    }
  } while (uVar2 != uVar1 || iVar7 != 0);
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority((uint)bVar10);
  }
  FUN_0c145ee8();
  return 0;
}


