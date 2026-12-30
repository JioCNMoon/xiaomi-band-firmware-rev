// FUN_0c179712 @ 0xc179712  (thumb)

int FUN_0c179712(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined4 uVar8;
  int unaff_r4;
  undefined2 *unaff_r6;
  int unaff_r9;
  code *pcVar9;
  int unaff_r10;
  int iVar10;
  int iStack_9c;
  undefined1 auStack_98 [8];
  uint uStack_90;
  
  iVar7 = 0;
  FUN_0c124180(0x2cb2d5d0,0x540,0);
  uVar1 = (uint)&stack0xfffffff8 & 0xff;
  if (-1 < unaff_r4 + -0xcd) {
    *unaff_r6 = (short)unaff_r4;
    do {
      iVar7 = FUN_0c130c48();
      if (iVar7 == 0) {
        *(int *)(unaff_r9 + unaff_r10 * 4) = unaff_r4;
        unaff_r10 = unaff_r10 + 1;
        if (0x3f < unaff_r10) {
          return unaff_r10;
        }
      }
      unaff_r4 = unaff_r4 + 1;
    } while (unaff_r4 != 0x4c);
    return unaff_r10;
  }
  iVar2 = FUN_0c110a98(extraout_r1,1);
  if (iVar2 < 0) {
    pcVar9 = *(code **)(uVar1 + 0x18);
    puVar6 = (undefined4 *)FUN_0c1245bc();
    (*pcVar9)(uVar1,0x2ccdb138,0x2cb2d6ac,0x2cb2de14,*puVar6);
    return -1;
  }
  iVar3 = FUN_0c111e9c(iVar7,auStack_98);
  if (iVar3 == 0) {
    if ((uStack_90 & 0xf000) == 0x4000) {
      GdKeJeI(iVar7);
      uVar8 = FUN_0c1252e8(extraout_r1);
      iVar7 = FIJGKPI(uVar1,iVar7,uVar8);
      iStack_9c = iVar7;
      if (iVar7 == 0) {
        (**(code **)(uVar1 + 0x18))(uVar1,0x2ccdb120,0x2cb2d6ac);
        iVar3 = -1;
        goto LAB_0c1797d4;
      }
      goto LAB_0c17975c;
    }
    if ((uStack_90 & 0xf000) == 0x8000) {
      uVar8 = 0x26;
    }
    else {
      uVar8 = 2;
    }
    iVar7 = FUN_0c110a98(iVar7,uVar8,0x1b6);
    iStack_9c = 0;
  }
  else {
    iStack_9c = 0;
LAB_0c17975c:
    iVar7 = FUN_0c110a98(iVar7,0x26,0x1b6);
  }
  if (iVar7 < 0) {
    pcVar9 = *(code **)(uVar1 + 0x18);
    puVar6 = (undefined4 *)FUN_0c1245bc();
    (*pcVar9)(uVar1,0x2ccdb138,0x2cb2d6ac,0x2cb2de20,*puVar6);
    iVar3 = -1;
  }
  else {
    while( true ) {
      iVar3 = FUN_0c11129c(iVar2,uVar1 + 0x30,0x400);
      if (iVar3 == 0) break;
      iVar10 = uVar1 + 0x30;
      if (iVar3 < 0) {
        piVar5 = (int *)FUN_0c1245bc();
        if (*piVar5 == 4) {
LAB_0c179832:
          (**(code **)(uVar1 + 0x18))(uVar1,0x2ccdb0e4,0x2cb2d6ac);
        }
        else {
          pcVar9 = *(code **)(uVar1 + 0x18);
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar8 = 0x2cb5a41c;
LAB_0c1797b6:
          (*pcVar9)(uVar1,0x2ccdb138,0x2cb2d6ac,uVar8,*puVar6);
        }
        iVar3 = -1;
        break;
      }
      do {
        iVar4 = FUN_0c112640(iVar7,iVar10,iVar3);
        iVar3 = iVar3 - iVar4;
        iVar10 = iVar10 + iVar4;
        if (iVar4 < 0) {
          piVar5 = (int *)FUN_0c1245bc();
          if (*piVar5 == 4) goto LAB_0c179832;
          pcVar9 = *(code **)(uVar1 + 0x18);
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar8 = 0x2cc08874;
          goto LAB_0c1797b6;
        }
      } while (0 < iVar3);
    }
    FUN_0c0f9e48(iVar7);
  }
  aod_alarm_cb(iStack_9c);
LAB_0c1797d4:
  FUN_0c0f9e48(iVar2);
  return iVar3;
}


