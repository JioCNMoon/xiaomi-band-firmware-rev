// FUN_0c311e9c @ 0xc311e9c  (thumb)

int FUN_0c311e9c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint auStack_68 [4];
  uint auStack_58 [13];
  
  iVar1 = FUN_0c314990();
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb5ae54,0x2cd008f8,0x36);
    return iVar1;
  }
  iVar1 = getUTCHours();
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb5ae78,0x2cd008f8,0x3d);
    return iVar1;
  }
  FUN_0c130d20(6,0x2cb5aea8,0x2cd008f8,0x41);
LAB_0c311ec8:
  do {
    while( true ) {
      iVar1 = FUN_0c10fb84(*param_1,auStack_68,4,0xffffffff);
      if (-1 < iVar1) break;
      piVar2 = (int *)FUN_0c1245bc();
      if (*piVar2 == 4) {
        FUN_0c130d20(6,0x2cb5aedc,0x2cd008f8,0x4a);
      }
      else {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb5af04,0x2cd008f8,0x4c,*puVar3);
      }
    }
  } while (iVar1 == 0);
  iVar8 = 0;
  uVar9 = 0;
  uVar6 = auStack_68[0];
  puVar7 = auStack_68;
  uVar10 = uVar9;
  if (-1 < (int)(auStack_68[0] << 0x1f)) goto LAB_0c311f56;
  do {
    uVar9 = puVar7[2];
    if (*(char *)(uVar9 + 4) == '\x02') {
      iVar4 = FUN_0c31484c(*(undefined4 *)(uVar9 + 8));
      if (-1 < iVar4) goto LAB_0c311f46;
      goto LAB_0c311fb0;
    }
    iVar4 = FUN_0c3124d0(uVar9);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2cb5af24,0x2cd008f8,0x5b,uVar9 + 0x10,iVar4);
    }
    while( true ) {
      uVar9 = uVar10;
      if ((uVar9 != 0) && (iVar4 = FUN_0c31484c(*(undefined4 *)(uVar9 + 8)), iVar4 < 0)) {
LAB_0c311fb0:
        FUN_0c130d20(3,0x2cb5afb4,0x2cd008f8,0x6d,iVar4);
      }
LAB_0c311f46:
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 4;
      if (iVar1 == iVar8) goto LAB_0c311ec8;
      uVar6 = *puVar7;
      uVar10 = uVar9;
      if ((int)(uVar6 << 0x1f) < 0) break;
LAB_0c311f56:
      uVar10 = uVar9;
      if ((uVar6 & 0x18) != 0) {
        uVar6 = puVar7[2];
        iVar4 = (int)*(char *)(uVar6 + 4);
        iVar5 = uVar6 + 0x10;
        FUN_0c130d20(3,0x2cb5af58,0x2cd008f8,0x62,iVar5,iVar4);
        if (*(char *)(uVar6 + 4) == '\x02') {
          FUN_0c130d20(3,0x2cb5af7c,0x2cd008f8,100,iVar5,iVar4);
        }
      }
    }
  } while( true );
}


