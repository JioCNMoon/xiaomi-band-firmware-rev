// FUN_0c0eadc4 @ 0xc0eadc4  (thumb)

int FUN_0c0eadc4(int param_1)

{
  bool bVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  byte bVar4;
  short *psVar5;
  int iVar6;
  int unaff_r5;
  short *psVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined4 uVar7;
  
  psVar5 = *(short **)(param_1 + 0x18);
  if (psVar5 != (short *)0x0) {
    psVar8 = psVar5 + 0x1a;
    iVar2 = lv_cache_entry_dec_ref(psVar8);
    if (-1 < iVar2) {
      if (*psVar5 == 0) {
        FUN_0c12697c(psVar8);
        lv_cache_create(psVar5 + 0x22);
        lv_cache_create(psVar5 + 0x30);
        lv_cache_create(psVar8);
        FUN_0c14690c(psVar5 + 0xe);
        FUN_0c14690c(psVar5 + 0x14);
        if (*(code **)(*(int *)(psVar5 + 0x52) + 0x40) != (code *)0x0) {
          (**(code **)(*(int *)(psVar5 + 0x52) + 0x40))(psVar5);
        }
      }
      else {
        *(undefined1 *)(psVar5 + 2) = 1;
        FUN_0c12697c(psVar8);
      }
      iVar2 = 0;
    }
    return iVar2;
  }
  uVar13 = FUN_0c124180(0x2cb251e8,0x762);
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  *(int *)(&stack0xfffffff0 + unaff_r5) = (int)uVar13;
  iVar6 = *(int *)(*(int *)((int)uVar13 + 0x10) + 0x18);
  if ((iVar6 == 0) || (iVar2 == 0)) {
    iVar2 = -0x13;
  }
  else {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (psVar5 == (short *)0x0) {
      if (*(undefined4 **)(iVar2 + 0x14) != (undefined4 *)0x0) {
        **(undefined4 **)(iVar2 + 0x14) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar3 & 0xff);
        }
      }
    }
    else {
      if (*(int *)(iVar6 + 0xb0) == 0) {
        uVar11 = 1;
        uVar10 = 0;
      }
      else {
        if (*(int *)(iVar6 + 0xb4) == 0) goto LAB_0c0eaf3e;
        if (*(int *)(iVar6 + 0xb8) == 0) {
          uVar10 = 2;
          uVar11 = 3;
        }
        else {
          if (*(int *)(iVar6 + 0xbc) != 0) {
            *(undefined4 *)(iVar2 + 0x14) = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar3 & 0xff);
            }
            return -0x10;
          }
          uVar10 = 3;
          uVar11 = 4;
        }
      }
      while( true ) {
        *(int *)(iVar6 + (uVar10 + 0x2c) * 4) = iVar2;
        iVar9 = iVar6 + (uVar10 + 0x2c) * 4;
        *(int *)(iVar2 + 0x14) = iVar9;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar3 & 0xff);
        }
        lv_cache_entry_dec_ref(iVar6 + 0x44);
        iVar2 = *(short *)(iVar6 + 0x54) + 1;
        if (*(short *)(iVar6 + 0x58) <= iVar2) {
          iVar2 = 0;
        }
        iVar2 = *(short *)(iVar6 + 0x56) - iVar2;
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        uVar12 = iVar2 << 2;
        FUN_0c12697c(iVar6 + 0x44);
        lv_cache_entry_dec_ref(iVar6 + 0x60);
        uVar3 = (uint)*(short *)(iVar6 + 0x72);
        if ((int)*(short *)(iVar6 + 0x70) != uVar3) {
          uVar12 = uVar12 | 1;
        }
        FUN_0c12697c(iVar6 + 0x60);
        if (uVar10 < uVar11) break;
        FUN_0c124180(0x2cb251e8,0xd6,0);
        iVar2 = extraout_r1;
LAB_0c0eaf3e:
        uVar10 = 1;
        uVar11 = 2;
      }
      bVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar4 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0c145eb4();
      FUN_0c110b44(iVar9,1,uVar12);
      FUN_0c145ee8();
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


