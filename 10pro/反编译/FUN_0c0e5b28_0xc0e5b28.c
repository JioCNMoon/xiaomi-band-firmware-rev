// FUN_0c0e5b28 @ 0xc0e5b28  (thumb)

void FUN_0c0e5b28(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined1 auStack_1c8 [8];
  code *pcStack_1c0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  byte bStack_128;
  char cStack_127;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [228];
  undefined4 uVar7;
  
  iVar14 = *(int *)(param_1 + 0x14);
  uVar15 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18);
  if (*(int *)(iVar14 + 0x18) == 1) {
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c0e5654(uVar15,param_2,param_3,0x80);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    return;
  }
  FUN_0c12d590(auStack_1c8);
LAB_0c0e5b4e:
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar2 = FUN_0c0e5654(uVar15,&bStack_128,0x100,0x80);
  uVar7 = uStack_118;
  uVar8 = uStack_124;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  if (iVar2 < 1) {
    return;
  }
  if (*(int *)(iVar14 + 0xc) < 0) {
    *(uint *)(iVar14 + 0xc) = uStack_124;
  }
  switch(cStack_127) {
  case '\x1e':
    FUN_0c142304(uStack_120,uStack_11c,&uStack_1a8);
    pGCh(uStack_124);
    uVar7 = 0;
    iVar3 = FUN_0c12fe98(auStack_1c8,0x2cb24aa0);
    iVar12 = FUN_0c12fe98(auStack_1c8,0x2cb24abc);
    uVar8 = uStack_10c;
    if (uStack_10c == 0) {
      iVar2 = FUN_0c12dc3c(auStack_1c8,uStack_110,auStack_108,iVar12 + iVar3,uVar7);
    }
    else {
      uStack_1a8._0_1_ = 0;
      iVar4 = FUN_0c12fe98(auStack_1c8,0x2cb8ef18,uStack_110);
      uVar11 = uStack_10c;
      if (uVar8 >> 0x1c != 0) {
        uVar10 = (uVar8 >> 0x1c) * 2;
        uVar8 = 0;
        do {
          while( true ) {
            iVar2 = func_0x0c4c85b0(&uStack_1a8);
            uVar9 = uVar11 >> (uVar8 & 0xff) & 3;
            puVar5 = (undefined4 *)((int)&uStack_1a8 + iVar2);
            if (uVar9 != 2) break;
            *(undefined4 *)((int)&uStack_1a8 + iVar2) = uRam2cb609d8;
LAB_0c0e5cb4:
            uVar8 = uVar8 + 2;
            if (uVar10 == uVar8) goto LAB_0c0e5cea;
          }
          if (uVar9 != 3) {
            if (uVar9 == 1) {
              *puVar5 = uRam2cb760c0;
              *(undefined2 *)((int)&uStack_1a8 + iVar2 + 4) = uRam2cb760c4;
            }
            else {
              *puVar5 = uRam2cb79274;
            }
            goto LAB_0c0e5cb4;
          }
          uVar8 = uVar8 + 2;
          *puVar5 = uRam2cb4c0ac;
        } while (uVar10 != uVar8);
      }
LAB_0c0e5cea:
      iVar2 = FUN_0c12dc3c(auStack_1c8,&uStack_1a8,auStack_108);
      iVar2 = iVar2 + iVar4;
    }
    iVar2 = iVar12 + iVar3 + iVar2;
    break;
  case '\x1f':
  case ' ':
    if (cStack_127 == '\x1f') {
      uVar13 = 0x42;
    }
    else {
      uVar13 = 0x45;
    }
    uVar10 = (uint)bStack_128;
    FUN_0c142304(uStack_120,uStack_11c,&uStack_1a8);
    uVar11 = uStack_124;
    iVar2 = pGCh(uStack_124);
    uVar16 = CONCAT71(uStack_1a8._1_7_,(undefined1)uStack_1a8);
    if (iVar2 == 0) {
      iVar2 = 0x2cb24a94;
    }
    uVar17 = uStack_1a0;
    iVar3 = FUN_0c12fe98(auStack_1c8,0x2cb24aa0,iVar2,uVar11 & ~((int)uVar11 >> 0x1f),0);
    if ((int)(uVar10 - 0x20) < 1) {
      iVar2 = FUN_0c12fe98(auStack_1c8,0x2cb24af4,uVar13,uVar8,uVar7);
      iVar2 = iVar2 + iVar3;
    }
    else {
      iVar2 = FUN_0c12fe98(auStack_1c8,0x2cb24ad4,uVar13,uVar8,uVar10 - 0x20,&uStack_110,uVar16,
                           uVar17);
      iVar2 = iVar2 + iVar3;
    }
    break;
  case '!':
    uVar11 = (uint)bStack_128;
    FUN_0c142304(uStack_120,uStack_11c,&uStack_1a8);
    pGCh(uStack_124);
    iVar3 = FUN_0c12fe98(auStack_1c8,0x2cb24aa0);
    iVar2 = FUN_0c12fe98(auStack_1c8,0x2cb24b14,uVar8,uVar11 - 0x20,&uStack_110);
    iVar2 = iVar2 + iVar3;
    break;
  case '\"':
    goto code_r0x0c0e5d5e;
  case '#':
    FUN_0c142304(uStack_120,uStack_11c,&uStack_1a8);
    pGCh(uStack_124);
    iVar3 = FUN_0c12fe98(auStack_1c8,0x2cb24aa0);
    iVar2 = FUN_0c12fe98(auStack_1c8,0x2cb24b58,uVar8,&uStack_10c,uStack_110);
    iVar2 = iVar2 + iVar3;
    break;
  default:
    goto LAB_0c0e5b4e;
  }
  if (iVar2 != 0) {
    return;
  }
  goto LAB_0c0e5b4e;
code_r0x0c0e5d5e:
  uVar11 = (uint)bStack_128;
  FUN_0c142304(uStack_120,uStack_11c,&uStack_1a8);
  iVar12 = uVar11 - 0x20;
  pGCh(uStack_124);
  iVar2 = FUN_0c12fe98(auStack_1c8,0x2cb24aa0);
  iVar3 = FUN_0c12fe98(auStack_1c8,0x2cb24b34,uVar8);
  iVar2 = iVar2 + iVar3;
  if (0 < iVar12) {
    iVar3 = FUN_0c12fe98(auStack_1c8,0x2cb24b50,uStack_110 & 0xff);
    iVar2 = iVar2 + iVar3;
    if (iVar12 != 1) {
      iVar3 = FUN_0c12fe98(auStack_1c8,0x2cb24b50,uStack_110._1_1_);
      iVar2 = iVar2 + iVar3;
      if (iVar12 != 2) {
        iVar3 = FUN_0c12fe98(auStack_1c8,0x2cb24b50,uStack_110._2_1_);
        iVar2 = iVar2 + iVar3;
        if (iVar12 != 3) {
          iVar3 = FUN_0c12fe98(auStack_1c8,0x2cb24b50,uStack_110._3_1_);
          iVar2 = iVar2 + iVar3;
          if (iVar12 != 4) {
            iVar3 = FUN_0c12fe98(auStack_1c8,0x2cb24b50,uStack_10c & 0xff);
            iVar2 = iVar2 + iVar3;
            if (iVar12 != 5) {
              iVar3 = 5;
              puVar5 = &uStack_10c;
              do {
                puVar5 = (undefined4 *)((int)puVar5 + 1);
                iVar4 = FUN_0c12fe98(auStack_1c8,0x2cb24b50,*(undefined1 *)puVar5);
                iVar3 = iVar3 + 1;
                iVar2 = iVar2 + iVar4;
              } while (iVar3 < iVar12);
            }
          }
        }
      }
    }
  }
  (*pcStack_1c0)(auStack_1c8,10);
  if (iVar2 != -1) {
    return;
  }
  goto LAB_0c0e5b4e;
}


