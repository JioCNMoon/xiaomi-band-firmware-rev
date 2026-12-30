// FUN_0c09d788 @ 0xc09d788  (thumb)

int FUN_0c09d788(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  int iStack_210;
  short sStack_20c;
  int iStack_1b0;
  short sStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_198;
  int iStack_194;
  undefined1 auStack_150 [4];
  undefined1 uStack_14c;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_98;
  uint uStack_94;
  int iStack_90;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined1 auStack_60 [24];
  uint uStack_48;
  
  iVar1 = FUN_0c09d664(0,auStack_150,*(undefined4 *)(param_1 + 0x34),1,0,0);
  FUN_0c09986c(auStack_150);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar2 = FUN_0c2fe038(iVar1,&iStack_1b0);
  if (iVar2 == 0) {
    if ((*(uint *)(param_1 + 0xc0) & 1) == 0) {
      uVar6 = 6;
    }
    else {
      uVar6 = 0xe;
    }
    uVar8 = FUN_0c09d664(0,auStack_150,*(undefined4 *)(param_1 + 0xb8),uVar6,uStack_1a8,0);
    FUN_0c09986c(auStack_150);
    uVar7 = uVar8;
    if ((int)uVar8 < 0) goto LAB_0c09d7d0;
    if (-1 < *(int *)(param_1 + 0xc0) << 0x1f) {
      uVar12 = FUN_0c2fe038(uVar8,&iStack_210);
      if ((int)uVar12 == 0) {
        if ((iStack_1b0 == iStack_210) && (uVar7 = 0, sStack_1ac == sStack_20c)) goto LAB_0c09d7d4;
        iVar2 = FUN_0c301460(uVar8,(int)((ulonglong)uVar12 >> 0x20),0,0);
        if (iVar2 == 0) goto LAB_0c09d868;
      }
LAB_0c09d83e:
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      uVar7 = -*piVar3;
      goto LAB_0c09d7d0;
    }
LAB_0c09d868:
    iVar2 = FUN_0c2fe5fc(uVar8,uStack_1a8);
    if (iVar2 == -1) goto LAB_0c09d83e;
    if ((*(uint *)(param_1 + 0xc0) & 4) == 0) {
      iVar2 = 0;
      uVar4 = 0;
      iVar10 = iStack_194;
      for (uVar9 = uStack_198; uVar9 != 0 || iVar10 != 0; uVar9 = uVar9 - uVar7) {
        uStack_48 = uVar9;
        if ((int)(uint)(uVar9 < 0x7fffffff) <= iVar10) {
          uStack_48 = 0x7fffffff;
        }
        uStack_14c = 6;
        uStack_124 = 0;
        uStack_120 = 0;
        uStack_130 = 5;
        uStack_12c = 0;
        uStack_11c = 0;
        uStack_98 = 0;
        uStack_84 = 0;
        uStack_128 = 0;
        uStack_94 = uVar8;
        iStack_90 = iVar1;
        uStack_80 = uVar4;
        iStack_7c = iVar2;
        FUN_0c09cea0(auStack_60);
        uVar7 = uStack_124;
        iVar5 = (int)uStack_124 >> 0x1f;
        FUN_0c09986c(auStack_150);
        if (iVar5 < 0) goto LAB_0c09d7d0;
        iVar10 = (iVar10 - iVar5) - (uint)(uVar9 < uVar7);
        bVar11 = CARRY4(uVar4,uVar7);
        uVar4 = uVar4 + uVar7;
        iVar2 = iVar5 + iVar2 + (uint)bVar11;
      }
      uVar7 = 0;
      goto LAB_0c09d7d0;
    }
    uVar7 = 0xffffffda;
  }
  else {
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    uVar8 = 0xffffffff;
    uVar7 = -*piVar3;
LAB_0c09d7d0:
    uVar7 = uVar7 & (int)uVar7 >> 0x1f;
  }
LAB_0c09d7d4:
  uVar4 = FUN_0c092804(iVar1);
  if (uVar4 == 0) {
    if (-1 < (int)uVar8) goto LAB_0c09d91a;
    if (uVar7 != 0) goto LAB_0c09d7ec;
LAB_0c09d946:
    iVar1 = 0;
  }
  else {
    if (uVar7 == 0) {
      uVar7 = uVar4;
    }
    if (-1 < (int)uVar8) {
LAB_0c09d91a:
      uVar8 = FUN_0c092804(uVar8);
      if (uVar8 == 0) {
        if (uVar7 == 0) goto LAB_0c09d946;
      }
      else if (uVar7 == 0) {
        uVar7 = uVar8;
      }
      FUN_0c09d700(0,auStack_150,*(undefined4 *)(param_1 + 0xb8));
      FUN_0c09986c(auStack_150);
    }
LAB_0c09d7ec:
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar1 = -1;
    *piVar3 = -uVar7;
  }
  return iVar1;
}


