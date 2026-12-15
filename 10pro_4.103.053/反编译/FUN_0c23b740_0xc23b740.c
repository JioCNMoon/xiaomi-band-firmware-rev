// FUN_0c23b740 @ 0xc23b740  (thumb)

uint FUN_0c23b740(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int *param_6,
                 int *param_7,uint param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  uint auStack_68 [2];
  int iStack_60;
  int *piStack_58;
  uint uStack_54;
  uint uStack_50;
  int *piStack_44;
  int *piStack_40;
  uint uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar9 = CONCAT44(param_8,param_7);
  uStack_3c = param_9;
  if ((param_4 == -1) && (param_6 == (int *)0x0)) {
    uVar3 = 0xffffffff;
    switch(*(undefined2 *)(param_3 + 6)) {
    case 2:
      if (param_5 < *(int **)(param_3 + 0x28)) {
code_r0x0c23b940:
        iVar2 = *(int *)(param_3 + 0x24);
        iVar7 = iVar2 + (int)param_5 * 8;
        uVar3 = *(uint *)(iVar7 + 4);
        piVar6 = *(int **)(iVar2 + (int)param_5 * 8);
        *(int **)(iVar2 + (int)param_5 * 8) = param_7;
        *(uint *)(iVar7 + 4) = param_8;
        if ((0xfffffff4 < uVar3) && (iVar2 = *piVar6 + -1, *piVar6 = iVar2, iVar2 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        }
        return 1;
      }
      if ((*(int **)(param_3 + 0x28) != param_5) || ((*(byte *)(param_3 + 5) & 9) != 9))
      goto LAB_0c23b860;
      for (iVar2 = *(int *)(*(int *)(param_3 + 0x10) + 0x2c); iVar2 != 0;
          iVar2 = *(int *)(*(int *)(iVar2 + 0x10) + 0x2c)) {
        if (*(short *)(iVar2 + 6) == 2) {
          if (-1 < (int)((uint)*(byte *)(iVar2 + 5) << 0x1c)) goto LAB_0c23b860;
        }
        else if ((*(short *)(iVar2 + 6) != 1) || (*(char *)(*(int *)(iVar2 + 0x10) + 0x11) != '\0'))
        goto LAB_0c23b860;
      }
      puVar5 = *(uint **)(param_3 + 0x14);
      iVar2 = *(int *)(param_3 + 0x28);
      uVar3 = iVar2 + 1;
      if ((puVar5[1] == 0) && (*puVar5 < uVar3)) {
        if ((int)((uint)*(byte *)(*(int *)(param_3 + 0x10) + 0x33) << 0x1c) < 0) {
          *puVar5 = uVar3;
          goto LAB_0c22c516;
        }
        if ((0xfffffff4 < param_8) && (iVar2 = *param_7, *param_7 = iVar2 + -1, iVar2 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        }
        if ((int)(param_9 << 0x11) < 0) {
          iVar2 = *(int *)(param_1 + 0x10);
        }
        else {
          if ((param_9 & 0x8000) == 0) {
            return 0;
          }
          iVar2 = *(int *)(param_1 + 0x10);
          if (*(int *)(iVar2 + 0x8c) == 0) {
            return 0;
          }
          if ((*(uint *)(*(int *)(iVar2 + 0x8c) + 0x28) & 1) == 0) {
            return 0;
          }
        }
        uVar4 = FUN_0c211018(iVar2,auStack_68,0x32);
        FUN_0c22687c(param_1,0x2cbe1dd4,uVar4);
LAB_0c22c58a:
        uVar1 = 0xffffffff;
      }
      else {
LAB_0c22c516:
        iVar7 = *(int *)(param_3 + 0x24);
        if (*(uint *)(param_3 + 0x20) < uVar3) {
          uVar1 = *(uint *)(param_3 + 0x20) * 3 >> 1;
          if ((int)uVar1 < (int)uVar3) {
            uVar1 = uVar3;
          }
          iVar7 = FUN_0c22c4ac(param_1,iVar7,uVar1 << 3,auStack_68);
          if (iVar7 == 0) {
            FUN_0c214a60(param_1,0,param_7,param_8);
            goto LAB_0c22c58a;
          }
          *(int *)(param_3 + 0x24) = iVar7;
          *(uint *)(param_3 + 0x20) = uVar1 + (auStack_68[0] >> 3);
        }
        uVar1 = 1;
        *(int **)(iVar7 + iVar2 * 8) = param_7;
        *(uint *)(iVar7 + iVar2 * 8 + 4) = param_8;
        *(uint *)(param_3 + 0x28) = uVar3;
      }
      return uVar1;
    case 8:
      if (param_5 < *(int **)(param_3 + 0x28)) goto code_r0x0c23b940;
    default:
LAB_0c23b860:
      piStack_40 = param_7;
      iVar2 = FUN_0c21b398(param_1,param_7,param_5,0);
      piStack_58 = piStack_40;
LAB_0c23b870:
      if (iVar2 == 0) {
        if ((0xfffffff4 < param_8) &&
           (iVar2 = *piStack_58, *piStack_58 = iVar2 + -1, iVar2 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piStack_58,piStack_58,param_8);
        }
        uVar3 = 0xffffffff;
      }
      else {
        uStack_50 = uStack_3c;
        uStack_54 = param_8;
        iStack_60 = iVar2;
        uVar3 = FUN_0c23b1cc(param_1,piStack_58,param_3,param_4);
        if (0xd3 < iVar2) {
          FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar2);
        }
      }
      break;
    case 0x15:
      do {
        iVar2 = (int)(uVar9 >> 0x20);
        uVar4 = (undefined4)uVar9;
        if (0x11 < iVar2 + 0xbU) {
          iVar2 = iVar2 + 0x7ff8000c;
          iVar7 = FUN_0ca9d940(uVar4,iVar2,uVar4);
          uStack_34 = 0;
          if ((iVar7 == 0) && (iVar7 = FUN_0ca9d8f0(uVar4,iVar2,0,0), iVar7 == 0)) {
            iVar2 = FUN_0ca9d92c(uVar4,iVar2,0,0x406fe000);
            if (iVar2 == 0) {
              uStack_34 = FUN_0caa4928(uVar4);
            }
            else {
              uStack_34 = 0xff;
            }
          }
code_r0x0c23b812:
          if (param_5 < *(int **)(param_3 + 0x28)) {
            *(char *)(*(int *)(param_3 + 0x24) + (int)param_5) = (char)uStack_34;
            return 1;
          }
          goto FUN_0c2263e8;
        }
        if (uVar9 < 0x400000000) {
          uStack_34 = UnsignedSaturate(uVar4,8);
          UnsignedDoesSaturate(uVar4,8);
          goto code_r0x0c23b812;
        }
        uVar9 = FUN_0c2217d4(param_1,uVar4,uVar4,iVar2);
      } while ((int)(uVar9 >> 0x20) != 6);
      break;
    case 0x16:
    case 0x17:
      iVar2 = FUN_0c221c0c(param_1,&uStack_34,param_7,param_8);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      if (param_5 < *(int **)(param_3 + 0x28)) {
        *(char *)(*(int *)(param_3 + 0x24) + (int)param_5) = (char)uStack_34;
        return 1;
      }
FUN_0c2263e8:
      if (((int)(uStack_3c << 0x11) < 0) ||
         (((uVar3 = uStack_3c & 0x8000, uVar3 != 0 &&
           (uVar3 = *(uint *)(*(int *)(param_1 + 0x10) + 0x8c), uVar3 != 0)) &&
          (uVar3 = *(uint *)(uVar3 + 0x28) & 1, uVar3 != 0)))) {
        FUN_0c226198(param_1,4,0x2cbe29ac);
        uVar3 = 0xffffffff;
      }
      return uVar3;
    case 0x18:
    case 0x19:
      iVar2 = FUN_0c221c0c(param_1,&uStack_34,param_7,param_8);
      if (iVar2 == 0) {
        if (param_5 < *(int **)(param_3 + 0x28)) {
          *(short *)(*(int *)(param_3 + 0x24) + (int)param_5 * 2) = (short)uStack_34;
          return 1;
        }
        goto FUN_0c2263e8;
      }
      break;
    case 0x1a:
    case 0x1b:
      iVar2 = FUN_0c221c0c(param_1,&uStack_34,param_7,param_8);
      if (iVar2 == 0) {
        if (param_5 < *(int **)(param_3 + 0x28)) {
          *(undefined4 *)(*(int *)(param_3 + 0x24) + (int)param_5 * 4) = uStack_34;
          return 1;
        }
        goto FUN_0c2263e8;
      }
      break;
    case 0x1c:
      iVar2 = FUN_0c221b90(param_1,&uStack_30,param_7,param_8);
      if (iVar2 == 0) {
        if (param_5 < *(int **)(param_3 + 0x28)) {
          uVar4 = FUN_0ca9d9fc(uStack_30,uStack_2c);
          *(undefined4 *)(*(int *)(param_3 + 0x24) + (int)param_5 * 4) = uVar4;
          return 1;
        }
        goto FUN_0c2263e8;
      }
      break;
    case 0x1d:
      iVar2 = FUN_0c221b90(param_1,&uStack_30,param_7,param_8);
      if (iVar2 == 0) {
        if (param_5 < *(int **)(param_3 + 0x28)) {
          puVar8 = (undefined4 *)(*(int *)(param_3 + 0x24) + (int)param_5 * 8);
          *puVar8 = uStack_30;
          puVar8[1] = uStack_2c;
          return 1;
        }
        goto FUN_0c2263e8;
      }
    }
    return uVar3;
  }
  piStack_44 = param_7;
  piStack_40 = param_6;
  iVar2 = FUN_0c21b398(param_1,param_7,param_5);
  piStack_58 = piStack_44;
  if (((int *)0xfffffff4 < piStack_40) &&
     (iVar7 = *param_5, *param_5 = iVar7 + -1, piStack_58 = piStack_44, iVar7 + -1 < 1)) {
    piStack_40 = piStack_44;
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piStack_44,param_5);
    piStack_58 = piStack_40;
  }
  goto LAB_0c23b870;
}


