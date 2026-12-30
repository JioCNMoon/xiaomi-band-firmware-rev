// lv_vg_lite_path_get @ 0xc04c1fc  (FUN_0c3a2658)

undefined4 lv_vg_lite_path_get(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  byte *pbVar7;
  uint uVar8;
  short *psVar9;
  
  uVar5 = param_1[1];
  uVar8 = param_1[2];
  if (*(short *)(param_2 + 0x16) == 8) {
    if (*(short *)(param_2 + 10) == 1) {
      if (uVar8 != 0) {
        iVar4 = 0;
        pbVar7 = (byte *)(uVar5 - 1);
        do {
          pbVar7 = pbVar7 + 1;
          *(float *)(param_1[3] + iVar4) = (float)(longlong)(int)((*pbVar7 - 0x80) * 0x40);
          *(undefined4 *)(param_1[4] + iVar4) = *(undefined4 *)(param_1[3] + iVar4);
          iVar4 = iVar4 + 4;
        } while ((byte *)(uVar5 + uVar8 + -1) != pbVar7);
        *param_1 = uVar8;
        return 0;
      }
    }
    else {
      if (*(short *)(param_2 + 10) != 2) goto LAB_0c04c21a;
      uVar8 = uVar8 >> 1;
      if (uVar8 != 0) {
        uVar2 = 0;
        do {
          *(float *)(param_1[3] + uVar2 * 4) =
               (float)(longlong)(int)((*(byte *)(uVar5 + uVar2 * 2) - 0x80) * 0x40);
          iVar4 = uVar2 * 4;
          iVar1 = uVar2 * 2;
          uVar2 = uVar2 + 1;
          *(float *)(param_1[4] + iVar4) =
               (float)(longlong)(int)((*(byte *)(uVar5 + 1 + iVar1) - 0x80) * 0x40);
        } while (uVar2 != uVar8);
        *param_1 = uVar2;
        return 0;
      }
    }
  }
  else {
    if (*(short *)(param_2 + 0x16) != 0x10) {
      return 0xfffffff7;
    }
    if (*(short *)(param_2 + 10) == 1) {
      uVar8 = uVar8 >> 1;
      if (uVar8 != 0) {
        iVar4 = 0;
        psVar6 = (short *)(uVar5 - 2);
        psVar9 = psVar6 + uVar8;
        do {
          psVar6 = psVar6 + 1;
          *(float *)(param_1[3] + iVar4) = (float)(longlong)(int)*psVar6;
          *(undefined4 *)(param_1[4] + iVar4) = *(undefined4 *)(param_1[3] + iVar4);
          iVar4 = iVar4 + 4;
        } while (psVar9 != psVar6);
        *param_1 = uVar8;
        return 0;
      }
    }
    else {
      if (*(short *)(param_2 + 10) != 2) {
LAB_0c04c21a:
        if (*param_1 == 0) {
          return 0xfffffff7;
        }
        return 0;
      }
      uVar8 = uVar8 >> 2;
      if (uVar8 != 0) {
        iVar4 = 0;
        do {
          *(float *)(param_1[3] + iVar4) = (float)(longlong)(int)*(short *)(uVar5 + iVar4);
          psVar6 = (short *)(uVar5 + 2 + iVar4);
          pfVar3 = (float *)(param_1[4] + iVar4);
          iVar4 = iVar4 + 4;
          *pfVar3 = (float)(longlong)(int)*psVar6;
        } while (uVar8 * 4 != iVar4);
        *param_1 = uVar8;
        return 0;
      }
    }
  }
  *param_1 = uVar8;
  return 0xfffffff7;
}


