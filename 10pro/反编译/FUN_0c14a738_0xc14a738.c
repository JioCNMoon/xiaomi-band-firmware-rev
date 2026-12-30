// FUN_0c14a738 @ 0xc14a738  (thumb)

undefined4 FUN_0c14a738(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  short sVar7;
  int *piVar8;
  byte bVar9;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uVar10;
  
  piVar2 = (int *)FUN_0c12c2f0(*(undefined4 *)(param_2 + 4),0,0x10);
  iVar3 = FUN_0c12c2f0(*(undefined4 *)(param_2 + 8),0,0x10);
  bVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = getBasePriority();
    bVar9 = (byte)uVar10;
  }
  uVar11 = (uint)bVar9;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c145eb4();
  if (*(char *)((int)piVar2 + 0x22) == '\0') {
LAB_0c14a780:
    do {
      piVar8 = (int *)*piVar2;
      while (piVar8 != (int *)0x0) {
        iVar4 = *piVar8;
        *piVar2 = iVar4;
        if (iVar4 == 0) {
          piVar2[1] = 0;
          pcVar5 = (code *)piVar8[6];
          *piVar8 = 0;
          piVar8[1] = 0;
        }
        else {
          *(undefined4 *)(iVar4 + 4) = 0;
          pcVar5 = (code *)piVar8[6];
          *piVar8 = 0;
          piVar8[1] = 0;
        }
        if (pcVar5 == (code *)0x0) goto LAB_0c14a780;
        iVar4 = piVar8[7];
        piVar8[6] = 0;
        *(int **)(iVar3 + 4) = piVar8;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar11);
        }
        FUN_0c145ee8();
        if (piVar2 == (int *)0x200c8a34) {
          lVar13 = cVJ();
          (*pcVar5)(iVar4);
          lVar14 = cVJ();
          iVar4 = iRam200b24d4;
          lVar13 = lVar14 - lVar13;
          uVar12 = CONCAT44(30000000,(int)lVar14);
          if ((uint)((uint)lVar13 < 0x1c9c381) <= (uint)-(int)((ulonglong)lVar13 >> 0x20)) {
            func_0x0c4c8980(&uStack_48,0,0x20);
            FUN_0c0e0bc8(iVar4,&uStack_48,8,0);
            FUN_0c0e5540(0x16,0x3947d955,0x2cb2c5e0,0,*(undefined4 *)(iVar4 + 0x2c),iVar4 + 0xc4,
                         *(undefined1 *)(iVar4 + 0x3c),*(undefined4 *)(iVar4 + 0x6c),0,uStack_48,
                         uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c);
            uVar12 = FUN_0c130d20(1,0x2cb2c638,0x2ccc0e74,pcVar5,lVar13);
          }
        }
        else {
          uVar12 = (*pcVar5)(iVar4);
        }
        uVar6 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
        }
        uVar11 = uVar6 & 0xff;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        FUN_0c145eb4((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar6);
        sVar7 = *(short *)(iVar3 + 0x14);
        *(undefined4 *)(iVar3 + 4) = 0;
        if (sVar7 < 1) goto LAB_0c14a780;
        do {
          *(short *)(iVar3 + 0x14) = sVar7 + -1;
          FUN_0c1470d0(iVar3 + 8);
          sVar7 = *(short *)(iVar3 + 0x14);
        } while (0 < sVar7);
        piVar8 = (int *)*piVar2;
      }
      *(short *)(piVar2 + 9) = (short)piVar2[9] + 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar11);
      }
      FUN_0c145ee8();
      FUN_0c146a98(piVar2 + 2);
      bVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar10 = getBasePriority();
        bVar9 = (byte)uVar10;
      }
      uVar11 = (uint)bVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0c145eb4();
    } while (*(char *)((int)piVar2 + 0x22) == '\0');
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar11);
  }
  FUN_0c145ee8();
  FUN_0c1470d0(piVar2 + 5);
  return 0;
}


