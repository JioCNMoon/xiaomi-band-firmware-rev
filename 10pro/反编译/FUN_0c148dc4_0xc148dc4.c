// FUN_0c148dc4 @ 0xc148dc4  (thumb)

undefined4 FUN_0c148dc4(int *param_1,undefined1 param_2,int param_3,int param_4,byte param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 uVar11;
  
  uVar2 = uRam200b24d4;
LAB_0c148dec:
  do {
    uVar13 = uRam200b24b0;
    uVar17 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar17 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (0 < iRam200b24ac) {
      iVar6 = 0;
      uVar7 = uRam200b24b4;
      do {
        uVar7 = uVar7 + 1;
        if ((int)uVar7 < 1) {
          uVar7 = 1;
        }
        uVar9 = iRam200b24ac - 1U & uVar7;
        if (*(int *)(uRam200b24b0 + uVar9 * 4) == 0) {
          *(int **)(uRam200b24b0 + uVar9 * 4) = param_1;
          uRam200b24b4 = uVar7;
          param_1[0xb] = uVar7;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar17 & 0xff);
          }
          param_1[0xd] = param_3;
          param_1[0xe] = param_4;
          puVar10 = (undefined4 *)0x0;
          uVar7 = param_1[0x10] & 0xffffffe4U | param_5 & 3;
          param_1[0x10] = uVar7;
          *(ushort *)(param_1 + 0xc) = CONCAT11(param_2,param_2);
          uVar17 = uRam200b24d4;
          if (param_1[2] == 0) {
            iVar6 = FUN_0c124180(0x2cb2c420,0x104);
LAB_0c148f86:
            iVar6 = FUN_0c142d78(iVar6,param_1[0xb]);
            if (iVar6 != 0) goto LAB_0c148fbc;
            iVar6 = FUN_0c142d20();
            if (iVar6 != 0) {
              *(byte *)(iVar6 + 4) = param_5 & 3;
              *(int *)(iVar6 + 8) = param_1[0xb];
              *(undefined4 *)(iVar6 + 0xc) = 0;
              FUN_0c142d64(*(undefined4 *)(uVar7 + 8),iVar6);
LAB_0c148e8e:
              iVar6 = *(int *)(uVar2 + 0x74);
              param_1[0x1c] = *(int *)(uVar2 + 0x70);
              param_1[0x1d] = iVar6;
              *(undefined1 *)(param_1 + 0xf) = 0;
              FUN_0c0dbd30(param_1);
              bVar8 = 0;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                uVar11 = getBasePriority();
                bVar8 = (byte)uVar11;
              }
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(0x80);
              }
              param_1[1] = 0;
              *param_1 = (int)piRam200b24b8;
              piVar12 = param_1;
              if (piRam200b24b8 != (int *)0x0) {
                *(int **)((int)piRam200b24b8 + 4) = param_1;
                piVar12 = piRam200b24bc;
              }
              piRam200b24bc = piVar12;
              piRam200b24b8 = param_1;
              *(undefined1 *)(param_1 + 0xf) = 4;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority((uint)bVar8);
              }
              return 0;
            }
          }
          else {
            if ((param_5 & 3) == 1) goto LAB_0c148e8e;
            puVar10 = (undefined4 *)0x200b24d4;
            if ((uRam200b24d4 != 0) &&
               (puVar10 = *(undefined4 **)(uRam200b24d4 + 8), puVar10 != (undefined4 *)0x0)) {
              *(undefined4 *)(param_1[2] + 4) = *puVar10;
              iVar6 = *(int *)(uVar17 + 8);
              puVar10 = (undefined4 *)(uint)*(byte *)(iVar6 + 8);
              uVar13 = (uint)puVar10 & 1;
              uVar7 = uVar17;
              if ((*(byte *)(iVar6 + 8) & 1) != 0) goto LAB_0c148e8e;
              goto LAB_0c148f86;
            }
            FUN_0c124180(0x2cb2c420,0x113,0);
LAB_0c148fbc:
            iVar6 = FUN_0c124180(0x2cb2c420,0x12a,uVar13);
          }
          FUN_0c124180(0x2cb2c420,0x134);
          uRam000000b8 = uVar13;
          if (extraout_r1 == 0) goto LAB_0c14903e;
          iVar3 = func_0x0c4c85b0(extraout_r1);
          puVar16 = (undefined4 *)(iVar3 + 1);
          iVar3 = extraout_r1;
          goto joined_r0x0c149006;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iRam200b24ac);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar17 & 0xff);
    }
    uVar17 = screen_init(iRam200b24ac << 3);
    if (uVar17 == 0) {
      return 0xfffffff4;
    }
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    bVar8 = (byte)uVar7;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (uRam200b24b0 == uVar13) {
      iRam200b24ac = iRam200b24ac << 1;
      if (1 < iRam200b24ac) {
        iVar6 = 0;
        uVar7 = uVar13;
        do {
          iVar3 = *(int *)(uVar7 + iVar6 * 4);
          if (iVar3 != 0) {
            uVar7 = iRam200b24ac - 1U & *(uint *)(iVar3 + 0x2c);
            if (*(int *)(uVar17 + uVar7 * 4) != 0) {
              bVar8 = 0x65;
              FUN_0c124180(0x2cb2c420,0xbd,0);
              break;
            }
            *(int *)(uVar17 + uVar7 * 4) = iVar3;
          }
          iVar6 = iVar6 + 1;
          uVar7 = uRam200b24b0;
        } while (iVar6 < iRam200b24ac / 2);
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar8);
      }
      uRam200b24b0 = uVar17;
      aod_alarm_cb(uVar13,(uint)bVar8);
      goto LAB_0c148dec;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
    aod_alarm_cb(uVar17,uVar7 & 0xff);
  } while( true );
joined_r0x0c149006:
  if (iVar6 == 0) {
    iVar4 = 8;
    piVar12 = (int *)0x0;
LAB_0c149058:
    piVar14 = (int *)FUN_0c0e0144(0xb,(int)puVar16 + iVar4);
    if (piVar14 != (int *)0x0) {
      iVar4 = iVar4 + (int)piVar14;
      *piVar14 = iVar4;
      iVar5 = func_0x0c4c85b0(iVar3);
      FUN_0c130ab8(iVar4,iVar3,puVar16);
      iVar4 = iVar4 + iVar5 + 1;
      iVar3 = (int)puVar16 - (iVar5 + 1);
      if (piVar12 != (int *)0x0) {
        puVar10 = (undefined4 *)(iVar6 + -4);
        piVar15 = piVar14;
        do {
          piVar15 = piVar15 + 1;
          *piVar15 = iVar4;
          puVar10 = puVar10 + 1;
          uVar11 = *puVar10;
          iVar6 = func_0x0c4c85b0(uVar11);
          FUN_0c130ab8(iVar4,uVar11,iVar3);
          iVar4 = iVar4 + iVar6 + 1;
          iVar3 = iVar3 - (iVar6 + 1);
        } while (piVar14 + (int)piVar12 != piVar15);
      }
      piVar14[(int)piVar12 + 1] = 0;
      iVar6 = FUN_0c146008(0xb);
      *(int **)(iVar6 + 0x40) = piVar14;
      return 0;
    }
    FUN_0c124180(0x2cb2c420,0x24c,0);
    *piVar12 = iVar4;
    uVar11 = FUN_0c148dc4((uint)puVar10 >> 0x19);
    return uVar11;
  }
  piVar12 = (int *)0x0;
  piVar14 = (int *)(iVar6 + -4);
  while( true ) {
    piVar14 = piVar14 + 1;
    if (*piVar14 == 0) {
      iVar4 = ((int)piVar12 + 2) * 4;
      goto LAB_0c149058;
    }
    iVar4 = func_0x0c4c85b0();
    puVar16 = (undefined4 *)((int)puVar16 + iVar4 + 1);
    puVar10 = puRam0000006b;
    if (puRam0000006b <= puVar16) break;
    piVar12 = (int *)((int)piVar12 + 1);
    if (piVar12 == (int *)0x101) {
      return 0xfffffff9;
    }
  }
  FUN_0c124180(0x2cb2c420,0x230,0);
LAB_0c14903e:
  puVar16 = (undefined4 *)0x9;
  iVar3 = 0x2ccc0e58;
  goto joined_r0x0c149006;
}


