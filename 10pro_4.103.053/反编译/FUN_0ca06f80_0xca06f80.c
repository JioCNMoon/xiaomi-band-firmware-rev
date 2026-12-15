// FUN_0ca06f80 @ 0xca06f80  (thumb)

int FUN_0ca06f80(int param_1,int param_2,uint *param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  bool bVar10;
  char cStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined2 uStack_b0;
  undefined4 uStack_ae;
  undefined4 uStack_aa;
  undefined4 uStack_a6;
  undefined2 uStack_a2;
  undefined1 auStack_a0 [16];
  short sStack_90;
  
  uVar3 = FUN_0ca58054(0x8078);
  uVar4 = uVar3;
  if (uVar3 == 0) {
    return -0xc;
  }
  do {
    bVar10 = uRam200ee564 == 0x7fffffff;
    if (bVar10) {
      bVar10 = (bool)hasExclusiveAccess(0x200ee564);
      if (bVar10) {
        uRam200ee564 = *(uint *)(iRam200b8060 + 0x34);
      }
      uVar4 = (uint)!bVar10;
      bVar10 = uVar4 == 0;
    }
    if ((bVar10) || (uVar4 = FUN_0ca67ca8(0x200ee564), -1 < (int)uVar4)) {
      iVar9 = iRam2012e0dc;
      if (iRam2012e0dc != 0) {
        if (iRam2012e0e4 == 0) {
          iVar9 = 1;
        }
        else if (iRam2012e0ec == 0) {
          iVar9 = 2;
        }
        else if (iRam2012e0f4 == 0) {
          iVar9 = 3;
        }
        else if (iRam2012e0fc == 0) {
          iVar9 = 4;
        }
        else if (iRam2012e104 == 0) {
          iVar9 = 5;
        }
        else if (iRam2012e10c == 0) {
          iVar9 = 6;
        }
        else if (iRam2012e114 == 0) {
          iVar9 = 7;
        }
        else if (iRam2012e11c == 0) {
          iVar9 = 8;
        }
        else {
          if (iRam2012e124 != 0) {
            ExclusiveAccess(0x200ee564);
            bVar10 = uRam200ee564 != (uRam200ee564 & 0x7fffffff);
            if (!bVar10) {
              uRam200ee564 = 0x7fffffff;
              uVar4 = 0;
            }
            if (bVar10 || uVar4 != 0) {
              FUN_0ca67ffc(0x200ee564);
            }
            break;
          }
          iVar9 = 9;
        }
      }
      *(int *)(iVar9 * 8 + 0x2012e0dc) = param_1;
      *(undefined4 *)(iVar9 * 8 + 0x2012e0e0) = 1;
      ExclusiveAccess(0x200ee564);
      bVar10 = uRam200ee564 != (uRam200ee564 & 0x7fffffff);
      if (!bVar10) {
        uRam200ee564 = 0x7fffffff;
        uVar4 = 0;
      }
      if (bVar10 || uVar4 != 0) {
        FUN_0ca67ffc(0x200ee564);
      }
      uStack_b3 = 0x3a;
      uStack_b2 = 0;
      *(char *)(uVar3 + 0x8060) = (char)iVar9;
      cStack_b4 = (char)iVar9 + '0';
      if ((code *)**(undefined4 **)(param_1 + 0x14) != (code *)0x0) {
        iVar9 = (*(code *)**(undefined4 **)(param_1 + 0x14))(param_1);
        if (iVar9 < 0) {
          iVar5 = FUN_0ca4ef40(0xa03,0,0x2ccf8568,0x2ce26164,*(undefined1 *)(uVar3 + 0x8060));
          goto LAB_0ca071fe;
        }
        iVar9 = (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(param_1,auStack_a0);
        if (iVar9 < 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf858c,0x2ce26164,iVar9);
          goto LAB_0ca071e2;
        }
        iVar5 = FUN_0ca42be8((int)sStack_90);
        if (iVar5 == 0) {
          iVar9 = -0xc;
          goto LAB_0ca071e2;
        }
        iVar9 = (**(code **)(*(int *)(param_1 + 0x14) + 8))(param_1,iVar5,0,0,1);
        if (iVar9 < 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf85a8,0x2ce26164,iVar9);
          FUN_0ca42c48(iVar5);
          goto LAB_0ca071e2;
        }
        if ((1 << *(sbyte *)(iVar5 + 0x6c)) / (int)sStack_90 == 1) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0x40;
        }
        *(undefined4 *)((uint)*(byte *)(uVar3 + 0x8060) * 8 + 0x2012e0e0) = uVar7;
        FUN_0ca42c48(iVar5);
      }
      FUN_0ca42574(uVar3 + 0x8064);
      if (param_2 == 0) goto LAB_0ca07198;
      iVar5 = func_0x0cbbb1f8(0x2ccf85c0);
      iVar9 = FUN_0ca4ea60(param_2,0x2ccf85c0);
      goto joined_r0x0ca07128;
    }
  } while ((uVar4 == 0xfffffffc) || (uVar4 == 0xffffff83));
  iVar9 = -0x88;
  goto LAB_0ca0702a;
joined_r0x0ca07128:
  if (iVar9 == 0) goto LAB_0ca07198;
  if (((iVar9 == param_2) || (*(char *)(iVar9 + -1) == ',')) &&
     ((*(char *)(iVar9 + iVar5) == ',' || (*(char *)(iVar9 + iVar5) == '\0')))) {
    uStack_b0 = 0x20c;
    *(undefined4 *)((uint)*(byte *)(uVar3 + 0x8060) * 8 + 0x2012e0e0) = 0x40;
    uStack_a2 = 0;
    uStack_ae = 0;
    uStack_aa = 0;
    uStack_a6 = 0;
    iVar9 = FUN_0ca0d3f0(&cStack_b4,&uStack_b0,0,0x8000);
    if ((iVar9 != 0) && (iVar9 = FUN_0ca05b80(), iVar9 < 0)) {
      if (iVar9 != -5) goto LAB_0ca071e2;
      *(undefined4 *)((uint)*(byte *)(uVar3 + 0x8060) * 8 + 0x2012e0e0) = 1;
      iVar9 = FUN_0ca0d3f0(&cStack_b4,&uStack_b0,0,0x8000);
      if ((iVar9 != 0) && (iVar9 = FUN_0ca05b80(), iVar9 < 0)) goto LAB_0ca071e2;
    }
    goto LAB_0ca07198;
  }
  iVar9 = FUN_0ca4ea60(iVar9 + 1,0x2ccf85c0);
  goto joined_r0x0ca07128;
LAB_0ca07198:
  iVar9 = FUN_0ca0b52c(uVar3,&cStack_b4,1);
  if ((iVar9 == 0) || (iVar9 = FUN_0ca05b80(), -1 < iVar9)) {
LAB_0ca071ac:
    *param_3 = uVar3;
    return 0;
  }
  if (((iVar9 == -5) || (iVar9 == -0x16)) && (param_2 != 0)) {
    iVar6 = func_0x0cbbb1f8(0x2ccf85cc);
    for (iVar5 = FUN_0ca4ea60(param_2,0x2ccf85cc); iVar5 != 0;
        iVar5 = FUN_0ca4ea60(iVar5 + 1,0x2ccf85cc)) {
      if (((param_2 == iVar5) || (*(char *)(iVar5 + -1) == ',')) &&
         ((*(char *)(iVar5 + iVar6) == ',' || (*(char *)(iVar5 + iVar6) == '\0')))) {
        uStack_b0 = 0x20c;
        *(undefined4 *)((uint)*(byte *)(uVar3 + 0x8060) * 8 + 0x2012e0e0) = 0x40;
        uStack_a2 = 0;
        uStack_ae = 0;
        uStack_aa = 0;
        uStack_a6 = 0;
        iVar9 = FUN_0ca0d3f0(&cStack_b4,&uStack_b0,0,0x8000);
        if ((iVar9 != 0) && (iVar9 = FUN_0ca05b80(), iVar9 < 0)) {
          if (iVar9 != -5) break;
          *(undefined4 *)((uint)*(byte *)(uVar3 + 0x8060) * 8 + 0x2012e0e0) = 1;
          iVar9 = FUN_0ca0d3f0(&cStack_b4,&uStack_b0,0,0x8000);
          if ((iVar9 != 0) && (iVar9 = FUN_0ca05b80(), iVar9 < 0)) break;
        }
        iVar9 = FUN_0ca0b52c(uVar3,&cStack_b4,1);
        if ((iVar9 == 0) || (iVar9 = FUN_0ca05b80(), -1 < iVar9)) goto LAB_0ca071ac;
        break;
      }
    }
  }
LAB_0ca071e2:
  FUN_0ca0b52c(0,&cStack_b4);
  iVar5 = FUN_0ca67c64(uVar3 + 0x8064);
  pcVar8 = *(code **)(*(int *)(param_1 + 0x14) + 4);
  if (pcVar8 != (code *)0x0) {
    iVar5 = (*pcVar8)(param_1);
  }
LAB_0ca071fe:
  bVar1 = *(byte *)(uVar3 + 0x8060);
  bVar10 = uRam200ee564 != 0x7fffffff;
  if (!bVar10) {
    bVar2 = (bool)hasExclusiveAccess(0x200ee564);
    iVar5 = 1;
    if (bVar2) {
      iVar5 = 0;
      uRam200ee564 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar10 || iVar5 != 0) {
    do {
      iVar5 = FUN_0ca67ca8(0x200ee564);
      if (-1 < iVar5) break;
      if ((iVar5 != -4) && (iVar5 != -0x7d)) goto LAB_0ca0702a;
      bVar10 = uRam200ee564 == 0x7fffffff;
      if (bVar10) {
        bVar2 = (bool)hasExclusiveAccess(0x200ee564);
        iVar5 = 1;
        if (bVar2) {
          iVar5 = 0;
          uRam200ee564 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
    } while (!bVar10 || iVar5 != 0);
  }
  *(undefined4 *)((uint)bVar1 * 8 + 0x2012e0dc) = 0;
  ExclusiveAccess(0x200ee564);
  bVar10 = uRam200ee564 == (uRam200ee564 & 0x7fffffff);
  if (bVar10) {
    uRam200ee564 = 0x7fffffff;
    iVar5 = 0;
  }
  if (!bVar10 || iVar5 != 0) {
    FUN_0ca67ffc(0x200ee564);
  }
LAB_0ca0702a:
  FUN_0ca57f88(uVar3);
  return iVar9;
}


