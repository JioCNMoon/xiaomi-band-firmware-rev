// FUN_0ca589e8 @ 0xca589e8  (thumb)

uint FUN_0ca589e8(char *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uStack_74;
  int iStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined1 auStack_54 [16];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (*param_2 != 0) {
    if (*param_1 != '\x02') {
      FUN_0ca3dfe4(0x2ccfdef4,0x7d3,0x2cbbc434);
      return 0xffffffea;
    }
    if ((uint)param_2[1] < 0x10) {
      return 0xffffffea;
    }
  }
  if (param_1[1] != '\x01') {
    return 0xffffffda;
  }
  iVar6 = *(int *)(param_1 + 4);
  iVar2 = *param_2;
  if (*(int *)(iVar6 + 0x88) != 0) {
    FUN_0ca42594(*(int *)(iVar6 + 0x88) + 0x14);
  }
  iVar3 = iVar6 + 0x10;
  FUN_0ca42594(iVar3);
  if (param_2[3] == 0) {
    iVar2 = *(int *)(iVar6 + 0x88);
    FUN_0ca42720(iVar3);
    if (iVar2 != 0) {
      FUN_0ca42720(iVar2 + 0x14);
    }
    uStack_74 = 0;
  }
  else {
    uVar7 = 0;
    uStack_74 = 0;
    do {
      iVar8 = *(int *)(param_2[2] + uVar7 * 8);
      iVar5 = *(int *)(param_2[2] + uVar7 * 8 + 4);
      func_0x0cbbb510(&iStack_5c,0,0x34);
      FUN_0ca46190(auStack_54,0);
      uVar9 = *(uint *)(iVar6 + 0x8c);
      iStack_5c = iVar6;
      piStack_38 = param_2 + 1;
      iStack_3c = iVar2;
      iStack_40 = iVar8;
      iStack_44 = iVar5;
      uStack_2c = param_3;
      while( true ) {
        if ((uVar9 == 0) || (iStack_44 == 0)) goto LAB_0ca5e0f8;
        uVar4 = *(uint *)(uVar9 + 8);
        if (uVar4 == 0) {
          FUN_0ca3dfe4(0x2ccfe55c,0x102,0);
          goto LAB_0ca5e198;
        }
        uVar1 = FUN_0ca54934(iStack_40,uVar9,iStack_44,0);
        uVar4 = uVar1;
        if (-1 < (int)uStack_34) {
          uVar4 = uVar1 + uStack_34;
        }
        iStack_40 = iStack_40 + uVar1;
        iStack_44 = iStack_44 - uVar1;
        uStack_34 = uVar4;
        if ((uStack_2c & 2) != 0) goto LAB_0ca5e0f8;
        if (*(uint *)(uVar9 + 8) <= uVar1) break;
        uVar9 = FUN_0ca54ac8(uVar9);
        *(uint *)(iVar6 + 0x8c) = uVar9;
      }
      FUN_0ca54a04(uVar9);
      *(undefined4 *)(iVar6 + 0x8c) = 0;
LAB_0ca5e0f8:
      uVar4 = (uint)*(byte *)(iVar6 + 0x30);
      uVar9 = uStack_34;
      if ((int)(uVar4 << 0x19) < 0) {
LAB_0ca5e198:
        if ((int)((uint)*(byte *)(iVar6 + 0x49) << 0x1f) < 0) goto LAB_0ca5e100;
        if (((int)(uVar4 << 0x1c) < 0) || ((int)(param_3 << 0x19) < 0)) {
          if (0 < (int)uVar9) goto LAB_0ca5e108;
          iVar2 = FUN_0ca60ca4(iVar6);
          if (iVar2 == 0) {
            FUN_0ca67c64(auStack_54);
          }
          else {
            FUN_0ca5bf54(*(undefined4 *)(iVar6 + 0x88),0x10);
            FUN_0ca67c64(auStack_54);
          }
          uVar9 = 0xfffffff5;
          break;
        }
        if ((((param_3 & 0x100) == 0) && (uVar9 != 0)) || (iStack_44 == 0)) goto LAB_0ca5e292;
        iStack_58 = FUN_0ca580ac(*(undefined4 *)(iVar6 + 0x88),iVar6 + 8,iVar6 + 0xc);
        if (iStack_58 == 0) {
          if ((int)uVar9 < 1) {
            iVar2 = FUN_0ca60ca4(iVar6);
            if (iVar2 == 0) {
              FUN_0ca67c64(auStack_54);
            }
            else {
              FUN_0ca5bf54(*(undefined4 *)(iVar6 + 0x88),0x10);
              FUN_0ca67c64(auStack_54);
            }
            uVar9 = 0xfffffff0;
            break;
          }
          iVar5 = FUN_0ca60ca4(iVar6);
          if (iVar5 == 0) {
            FUN_0ca67c64(auStack_54);
          }
          else {
            FUN_0ca5bf54(*(undefined4 *)(iVar6 + 0x88),0x10);
            FUN_0ca67c64(auStack_54);
          }
        }
        else {
          *(int **)(iStack_58 + 0x10) = &iStack_5c;
          puStack_60 = auStack_54;
          *(uint *)(iStack_58 + 0x14) = (param_3 & 0x100) << 6 | 0x32802;
          iVar5 = iRam200b8060;
          *(undefined **)(iStack_58 + 0xc) = &UNK_0ca5de91;
          piStack_64 = &iStack_58;
          iStack_68 = iVar6;
          FUN_0ca53db0(*(undefined4 *)(iVar5 + 0x74),&UNK_0ca60bd9,&iStack_68);
          if (*(ushort *)(iVar6 + 0x2c) == 0) {
            iVar5 = -1;
          }
          else {
            iVar5 = (uint)*(ushort *)(iVar6 + 0x2c) * 100;
          }
          iVar8 = *(int *)(iVar6 + 0x88);
          if (iVar8 != 0) {
            iVar8 = iVar8 + 0x14;
          }
          uVar4 = FUN_0ca613f4(auStack_54,1,iVar5,iVar3,iVar8);
          FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
          if (uVar4 == 0xffffff92) {
            uVar4 = 0xfffffff5;
          }
          FUN_0ca58100(*(undefined4 *)(iVar6 + 0x88),iStack_58,iVar6 + 8,iVar6 + 0xc);
          uVar9 = uStack_34;
          if ((int)uStack_34 < 1) {
            uVar9 = uVar4;
            if (-1 < (int)uStack_30) goto LAB_0ca5e292;
            iVar2 = FUN_0ca60ca4(iVar6);
            uVar9 = uStack_30;
            if (iVar2 == 0) {
              FUN_0ca67c64(auStack_54);
            }
            else {
              FUN_0ca5bf54(*(undefined4 *)(iVar6 + 0x88),0x10);
              FUN_0ca67c64(auStack_54);
            }
            break;
          }
          iVar5 = FUN_0ca60ca4(iVar6);
          if (iVar5 == 0) {
            FUN_0ca67c64(auStack_54);
          }
          else {
            FUN_0ca5bf54(*(undefined4 *)(iVar6 + 0x88),0x10);
            FUN_0ca67c64(auStack_54);
          }
        }
      }
      else {
LAB_0ca5e100:
        if ((int)uVar9 < 1) {
          if ((-1 < (int)(uVar4 << 0x18)) && (-1 < (int)((uint)*(byte *)(iVar6 + 0x49) << 0x1f))) {
            iVar2 = FUN_0ca60ca4(iVar6);
            if (iVar2 == 0) {
              FUN_0ca67c64(auStack_54);
            }
            else {
              FUN_0ca5bf54(*(undefined4 *)(iVar6 + 0x88),0x10);
              FUN_0ca67c64(auStack_54);
            }
            uVar9 = 0xffffff95;
            break;
          }
LAB_0ca5e292:
          iVar5 = FUN_0ca60ca4(iVar6);
          if (iVar5 != 0) {
            FUN_0ca5bf54(*(undefined4 *)(iVar6 + 0x88),0x10);
          }
          FUN_0ca67c64(auStack_54);
          if ((int)uVar9 < 0) break;
        }
        else {
LAB_0ca5e108:
          iVar5 = FUN_0ca60ca4(iVar6);
          if (iVar5 != 0) {
            FUN_0ca5bf54(*(undefined4 *)(iVar6 + 0x88),0x10);
          }
          FUN_0ca67c64(auStack_54);
        }
      }
      if (((param_3 & 0x100) == 0) && (uVar9 < *(uint *)(param_2[2] + uVar7 * 8 + 4))) break;
      if ((int)(0x7fffffff - uVar9) < (int)uStack_74) {
        iVar2 = *(int *)(iVar6 + 0x88);
        FUN_0ca42720(iVar3);
        if (iVar2 == 0) {
          return uStack_74;
        }
        FUN_0ca42720(iVar2 + 0x14);
        return uStack_74;
      }
      uVar7 = uVar7 + 1;
      uStack_74 = uStack_74 + uVar9;
    } while (uVar7 < (uint)param_2[3]);
    iVar2 = *(int *)(iVar6 + 0x88);
    FUN_0ca42720(iVar3);
    if (iVar2 != 0) {
      FUN_0ca42720(iVar2 + 0x14);
    }
    if (uStack_74 == 0) {
      uStack_74 = uVar9;
    }
  }
  return uStack_74;
}


