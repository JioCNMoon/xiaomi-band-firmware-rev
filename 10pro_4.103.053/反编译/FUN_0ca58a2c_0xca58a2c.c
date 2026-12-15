// FUN_0ca58a2c @ 0xca58a2c  (thumb)

uint FUN_0ca58a2c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  int *piVar12;
  int iStack_6c;
  int *piStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_2c;
  
  piVar5 = (int *)param_2[2];
  psVar11 = (short *)*param_2;
  uStack_2c = param_2[1];
  iVar8 = *piVar5;
  iVar2 = piVar5[1];
  if (param_2[3] != 1) {
    piVar12 = piVar5 + param_2[3] * 2;
    if (piVar5 == piVar12) {
      iVar2 = FUN_0ca57fd4(0);
      if (iVar2 == 0) {
        return 0xfffffff4;
      }
      iVar8 = 0;
    }
    else {
      iVar2 = 0;
      piVar3 = piVar5;
      do {
        piVar1 = piVar3 + 1;
        piVar3 = piVar3 + 2;
        iVar2 = iVar2 + *piVar1;
      } while (piVar12 != piVar3);
      iVar2 = FUN_0ca57fd4(iVar2);
      iVar8 = 0;
      if (iVar2 == 0) {
        return 0xfffffff4;
      }
      do {
        if ((piVar5[1] != 0) && (*piVar5 != 0)) {
          func_0x0cbbb388(iVar2 + iVar8);
          iVar8 = iVar8 + piVar5[1];
        }
        piVar5 = piVar5 + 2;
      } while (piVar12 != piVar5);
    }
    if (psVar11 == (short *)0x0) {
      if (*(char *)(param_1 + 1) == '\x01') {
        uVar6 = FUN_0ca5e614(param_1,iVar2,iVar8,param_3);
      }
      else {
        uVar6 = 0xffffffa7;
      }
    }
    else if (*psVar11 == 2) {
      if (uStack_2c < 0x10) {
        uVar6 = 0xfffffff7;
      }
      else {
        uVar6 = 0xffffff96;
      }
    }
    else {
      uVar6 = 0xffffff9f;
    }
    FUN_0ca57f88(iVar2);
    return uVar6;
  }
  if (psVar11 != (short *)0x0) {
    if (*psVar11 != 2) {
      return 0xffffff9f;
    }
    if (uStack_2c < 0x10) {
      return 0xfffffff7;
    }
    return 0xffffff96;
  }
  if (*(char *)(param_1 + 1) != '\x01') {
    return 0xffffffa7;
  }
  if (((param_1 == 0) || (*(char *)(param_1 + 1) != '\x01')) ||
     (iVar7 = *(int *)(param_1 + 4), iVar7 == 0)) {
    return 0xfffffff7;
  }
  if ((int)((uint)*(byte *)(iVar7 + 0x30) << 0x19) < 0) {
    if ((int)((uint)*(byte *)(iVar7 + 0x49) << 0x1e) < 0) {
      return 0xffffffe0;
    }
    if (*(int *)(iVar7 + 0x88) != 0) {
      FUN_0ca42594(*(int *)(iVar7 + 0x88) + 0x14);
    }
    iVar10 = iVar7 + 0x10;
    FUN_0ca42594(iVar10);
    if ((int)((uint)*(byte *)(iVar7 + 0x30) << 0x19) < 0) {
      func_0x0cbbb510(&iStack_60,0,0x38);
      FUN_0ca46190(auStack_58,0);
      iStack_60 = iVar7;
      iStack_48 = iVar8;
      iStack_44 = iVar2;
      if (iVar2 == 0) {
        FUN_0ca67c64(auStack_58);
        iVar2 = *(int *)(iVar7 + 0x88);
        FUN_0ca42720(iVar10);
        if (iVar2 != 0) {
          FUN_0ca42720(iVar2 + 0x14);
          return uStack_40;
        }
        return uStack_40;
      }
      iStack_5c = FUN_0ca580ac(*(undefined4 *)(iVar7 + 0x88),iVar7 + 8,iVar7 + 0xc);
      if (iStack_5c == 0) {
        uVar6 = 0xfffffff4;
      }
      else {
        uStack_3c = FUN_0ca5eee4(iVar7 + 0x40);
        *(undefined2 *)(iVar7 + 0x84) = 0;
        *(int **)(iStack_5c + 0x10) = &iStack_60;
        *(undefined4 *)(iStack_5c + 0x14) = 0x2a819;
        *(undefined **)(iStack_5c + 0xc) = &UNK_0ca5e409;
        FUN_0ca5bf54(*(undefined4 *)(iVar7 + 0x88),0x10);
        do {
          iVar2 = iStack_38;
          puStack_64 = auStack_58;
          iStack_6c = iVar7;
          piStack_68 = &iStack_5c;
          FUN_0ca53db0(*(undefined4 *)(iRam200b8060 + 0x74),&UNK_0ca60bd9,&iStack_6c);
          if (*(ushort *)(iVar7 + 0x2e) == 0) {
            iVar8 = -1;
          }
          else {
            iVar8 = (uint)*(ushort *)(iVar7 + 0x2e) * 100;
          }
          iVar4 = *(int *)(iVar7 + 0x88);
          if (iVar4 != 0) {
            iVar4 = iVar4 + 0x14;
          }
          uVar6 = FUN_0ca613f4(auStack_58,1,iVar8,iVar10,iVar4);
          FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
          if (uVar6 != 0xffffff92) goto LAB_0ca5e7a6;
        } while (iStack_38 != iVar2);
        uVar6 = 0xfffffff5;
LAB_0ca5e7a6:
        FUN_0ca58100(*(undefined4 *)(iVar7 + 0x88),iStack_5c,iVar7 + 8,iVar7 + 0xc);
      }
      FUN_0ca67c64(auStack_58);
      iVar2 = *(int *)(iVar7 + 0x88);
      FUN_0ca42720(iVar10);
      if (iVar2 != 0) {
        FUN_0ca42720(iVar2 + 0x14);
      }
      uVar9 = uVar6 & ~((int)(uStack_40 | ~uVar6) >> 0x20);
      if ((int)(uStack_40 | ~uVar6) < 0) {
        uVar9 = uStack_40;
      }
      return uVar9;
    }
    iVar2 = *(int *)(iVar7 + 0x88);
    FUN_0ca42720(iVar10);
    if (iVar2 != 0) {
      FUN_0ca42720(iVar2 + 0x14);
    }
  }
  return 0xffffff95;
}


