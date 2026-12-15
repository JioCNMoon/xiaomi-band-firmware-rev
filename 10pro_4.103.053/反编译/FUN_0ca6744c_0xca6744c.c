// FUN_0ca6744c @ 0xca6744c  (thumb)

int FUN_0ca6744c(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_r1;
  uint *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  undefined1 auStack_4c [8];
  int aiStack_44 [4];
  int iStack_34;
  int iStack_30;
  
  iVar5 = iRam200b8060;
  puVar9 = (uint *)(*(int *)(iRam200b8060 + 8) + 8);
  uVar10 = *puVar9 & 1;
  if (*(int *)(*(int *)(iRam200b8060 + 8) + 0x14) == 0) goto LAB_0ca675d2;
  while (param_1 != -1) {
    iVar3 = FUN_0ca6682c(param_1);
    if (((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) &&
       (*(int *)(*(int *)(iVar3 + 8) + 4) != **(int **)(iVar5 + 8))) {
      FUN_0ca668c4();
      return -10;
    }
    FUN_0ca668c4(iVar3);
    if ((uVar10 == 0) && (iVar3 = FUN_0ca624c4(*(undefined4 *)(iVar5 + 8),param_1), iVar3 == 0)) {
      return -10;
    }
    FUN_0ca464f4(auStack_4c);
    FUN_0ca4643c(auStack_4c,0x11);
    if (-1 < param_3 << 0x1e) {
LAB_0ca674dc:
      puVar9 = (uint *)0x0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        puVar9 = (uint *)getBasePriority();
      }
      bVar12 = (byte)puVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (uVar10 == 0) {
        iVar3 = FUN_0ca624c4(*(undefined4 *)(iVar5 + 8),param_1);
        if (iVar3 == 0) goto LAB_0ca675c8;
        puVar7 = puVar9;
        if (*(int *)(iVar3 + 4) << 0x1d < 0) goto LAB_0ca6768a;
      }
      else {
        iVar3 = FUN_0ca69940(param_1,0);
        if (iVar3 < 0) goto LAB_0ca67532;
      }
      iVar3 = FUN_0ca6a0e0(auStack_4c,aiStack_44,0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)puVar9 & 0xff);
      }
      if (iVar3 < 0) {
        return iVar3;
      }
      if ((aiStack_44[0] == 0x11) && (iVar3 = iStack_34, param_1 == iStack_34)) goto LAB_0ca67586;
      goto LAB_0ca674dc;
    }
    puVar7 = (uint *)0x0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      puVar7 = (uint *)getBasePriority();
    }
    bVar12 = (byte)puVar7;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (uVar10 != 0) {
      iVar5 = FUN_0ca69940(param_1,0,puVar7,0x80);
      if (iVar5 < 0) {
LAB_0ca67532:
        bVar1 = (bool)isCurrentModePrivileged();
        if (!bVar1) {
          return -10;
        }
        setBasePriority((uint)bVar12);
        return -10;
      }
      goto LAB_0ca67600;
    }
    iVar3 = FUN_0ca624c4(*(undefined4 *)(iVar5 + 8),param_1);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 4) << 0x1d < 0) {
LAB_0ca6768a:
        if (param_2 != (int *)0x0) {
          *param_2 = *(int *)(iVar3 + 0xc) << 8;
        }
        if (-1 < param_3 << 0x1a) {
          FUN_0ca62528(*(undefined4 *)(iVar5 + 8),param_1);
          FUN_0ca62480(iVar3);
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)puVar7 & 0xff);
          return param_1;
        }
        return param_1;
      }
      goto LAB_0ca67600;
    }
LAB_0ca675c8:
    FUN_0ca3dfe4(0x2ccff2cc,0x7a,0);
LAB_0ca675d2:
    if (uVar10 == 0) {
      return -10;
    }
  }
  FUN_0ca464f4(auStack_4c);
  FUN_0ca4643c(auStack_4c,0x11);
  if (param_3 << 0x1e < 0) {
    uVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
    }
    bVar12 = (byte)uVar8;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (uVar10 == 0) {
      if (*(int *)(*(int *)(iVar5 + 8) + 0x14) == 0) {
LAB_0ca676bc:
        uVar2 = FUN_0ca3dfe4(0x2ccff2cc,0x58,0);
        *(undefined2 *)((int)puVar9 + 2) = uVar2;
        iVar5 = FUN_0ca6744c(0xb);
        if (iVar5 < 0) {
          piVar6 = (int *)FUN_0ca40254();
          *piVar6 = -iVar5;
          iVar5 = -1;
        }
        return iVar5;
      }
      iVar3 = FUN_0ca624fc(*(int *)(iVar5 + 8),extraout_r1,uVar8);
      if (iVar3 != 0) {
LAB_0ca6764e:
        if (param_2 != (int *)0x0) {
          *param_2 = *(int *)(iVar3 + 0xc) << 8;
        }
        iVar4 = *(int *)(iVar3 + 8);
        FUN_0ca62528(*(undefined4 *)(iVar5 + 8),iVar4);
        FUN_0ca62480(iVar3);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar12);
          return iVar4;
        }
        return iVar4;
      }
    }
LAB_0ca67600:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar12);
    }
    return 0;
  }
  puVar9 = (uint *)0x80;
  do {
    uVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar11 = getBasePriority();
    }
    bVar12 = (byte)uVar11;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (uVar10 == 0) {
      if (*(int *)(*(int *)(iVar5 + 8) + 0x14) == 0) goto LAB_0ca676bc;
      iVar3 = FUN_0ca624fc();
      if (iVar3 != 0) goto LAB_0ca6764e;
    }
    iVar3 = FUN_0ca6a0e0(auStack_4c,aiStack_44,0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar11 & 0xff);
    }
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = iStack_34;
    if (aiStack_44[0] == 0x11) {
LAB_0ca67586:
      if (param_2 != (int *)0x0) {
        *param_2 = iStack_30 << 8;
      }
      if (((uVar10 == 0) && (iVar4 = FUN_0ca624c4(*(undefined4 *)(iVar5 + 8),iVar3), iVar4 != 0)) &&
         (-1 < param_3 << 0x1a)) {
        FUN_0ca62528(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar4 + 8));
        FUN_0ca62480(iVar4);
      }
      return iVar3;
    }
  } while( true );
}


