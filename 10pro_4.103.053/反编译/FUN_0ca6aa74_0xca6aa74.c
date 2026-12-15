// FUN_0ca6aa74 @ 0xca6aa74  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0ca6aa74(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint *puVar12;
  uint uVar14;
  uint uVar15;
  undefined4 uVar13;
  
  iVar2 = iRam200b8060;
  uVar14 = 0x200b9264;
LAB_0ca6a708:
  do {
    iVar9 = iRam200b9264;
    uVar15 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar15 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (0 < iRam200b9260) {
      iVar5 = 0;
      uVar8 = uRam200b9268;
      do {
        uVar8 = uVar8 + 1;
        if ((int)uVar8 < 1) {
          uVar8 = 1;
        }
        uVar10 = iRam200b9260 - 1U & uVar8;
        if (*(int *)(iRam200b9264 + uVar10 * 4) == 0) {
          *(int **)(iRam200b9264 + uVar10 * 4) = param_1;
          param_1[0xd] = uVar8;
          param_1[0x3c] = 1;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar15 & 0xff);
          }
          uRam200b9268 = uVar8;
          *(int *)(param_1[0x1d] + 0x44) = param_1[0xd];
          param_1[0xe] = param_2;
          param_1[0xf] = param_2;
          param_5 = param_5 & 3;
          param_1[0x10] = param_3;
          param_1[0x11] = param_4;
          puVar12 = (uint *)(param_1 + 0x13);
          *puVar12 = *puVar12 & 0xfffffffc;
          *puVar12 = *puVar12 | param_5;
          *puVar12 = *puVar12 & 0xffffffe7;
          *puVar12 = *puVar12;
          iVar5 = iRam200b8060;
          if (param_1[2] == 0) {
            iVar6 = FUN_0ca3dfe4(0x2ccff5fc,0x10f);
LAB_0ca6a8ea:
            iVar5 = FUN_0ca624c4(iVar6,param_1[0xd]);
            if (iVar5 == 0) {
              iVar5 = FUN_0ca62444();
              if (iVar5 != 0) {
                *(uint *)(iVar5 + 4) = param_5;
                *(int *)(iVar5 + 8) = param_1[0xd];
                *(undefined4 *)(iVar5 + 0xc) = 0;
                FUN_0ca624b0(*(undefined4 *)(iVar9 + 8),iVar5);
LAB_0ca6a7f2:
                iVar9 = *(int *)(iVar2 + 0x84);
                param_1[0x20] = *(int *)(iVar2 + 0x80);
                param_1[0x21] = iVar9;
                *(undefined1 *)(param_1 + 0x12) = 0;
                FUN_0c9e16e4(param_1);
                bVar11 = 0;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  uVar13 = getBasePriority();
                  bVar11 = (byte)uVar13;
                }
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority(0x80);
                }
                param_1[1] = 0;
                *param_1 = (int)piRam200b926c;
                piVar3 = param_1;
                if (piRam200b926c != (int *)0x0) {
                  *(int **)((int)piRam200b926c + 4) = param_1;
                  piVar3 = piRam200b9270;
                }
                piRam200b9270 = piVar3;
                piRam200b926c = param_1;
                *(undefined1 *)(param_1 + 0x12) = 4;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority((uint)bVar11);
                }
                return 0;
              }
              goto LAB_0ca6a92a;
            }
          }
          else {
            if ((*puVar12 & 3) == 1) goto LAB_0ca6a7f2;
            if ((iRam200b8060 != 0) && (*(undefined4 **)(iRam200b8060 + 8) != (undefined4 *)0x0)) {
              *(undefined4 *)(param_1[2] + 4) = **(undefined4 **)(iRam200b8060 + 8);
              iVar6 = *(int *)(iVar5 + 8);
              uVar14 = *(uint *)(iVar6 + 8) & 1;
              iVar9 = iVar5;
              if (uVar14 != 0) goto LAB_0ca6a7f2;
              goto LAB_0ca6a8ea;
            }
            FUN_0ca3dfe4(0x2ccff5fc,0x11f,0);
          }
          FUN_0ca3dfe4(0x2ccff5fc,0x136,uVar14);
LAB_0ca6a92a:
          uVar4 = FUN_0ca3dfe4(0x2ccff5fc,0x140);
          *(undefined2 *)(param_5 + 2) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iRam200b9260);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar15 & 0xff);
    }
    iVar5 = FUN_0ca58054(iRam200b9260 << 3);
    if (iVar5 == 0) {
      return 0xfffffff4;
    }
    uVar15 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar15 = getBasePriority();
    }
    bVar11 = (byte)uVar15;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (iRam200b9264 != iVar9) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar15 & 0xff);
      }
      FUN_0ca57f88(iVar5,uVar15 & 0xff);
      goto LAB_0ca6a708;
    }
    iRam200b9260 = iRam200b9260 << 1;
    if (1 < iRam200b9260) {
      iVar7 = 0;
      iVar6 = iVar9;
      do {
        iVar6 = *(int *)(iVar6 + iVar7 * 4);
        if (iVar6 != 0) {
          uVar15 = iRam200b9260 - 1U & *(uint *)(iVar6 + 0x34);
          if (*(int *)(iVar5 + uVar15 * 4) != 0) {
            bVar11 = 0xc9;
            FUN_0ca3dfe4(0x2ccff5fc,199,0);
            break;
          }
          *(int *)(iVar5 + uVar15 * 4) = iVar6;
        }
        iVar7 = iVar7 + 1;
        iVar6 = iRam200b9264;
      } while (iVar7 < iRam200b9260 / 2);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar11);
    }
    iRam200b9264 = iVar5;
    FUN_0ca57f88(iVar9,(uint)bVar11);
  } while( true );
}


