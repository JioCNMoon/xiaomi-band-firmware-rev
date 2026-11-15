// weatherCurrentWindDirection @ 0xc06a4a4  (FUN_0c3a2658)

void weatherCurrentWindDirection(int param_1,short *param_2,int param_3)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  int iStack_20;
  int aiStack_1c [2];
  
  if (*(int *)(param_1 + 0x1040) != 0) {
    func_0x0c06ea2c(param_1 + 0x1088,param_1 + 0x108c,param_2,param_3);
    *(undefined4 *)(param_1 + 0x107c) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x107c) != 0) {
    func_0x0c06ea2c(aiStack_1c,&iStack_20,param_2,param_3);
    iVar4 = *(int *)(param_1 + 0x108c);
    if (iVar4 < iStack_20) {
      iVar4 = *(int *)(param_1 + 0x1088) >> (iStack_20 - iVar4 & 0xffU);
      *(int *)(param_1 + 0x1088) = iVar4;
    }
    else if (iStack_20 < iVar4) {
      aiStack_1c[0] = aiStack_1c[0] >> (iVar4 - iStack_20 & 0xffU);
      iVar4 = *(int *)(param_1 + 0x1088);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x1088);
    }
    if (iVar4 < aiStack_1c[0]) {
      iVar6 = iVar4 << (LZCOUNT(iVar4) - 1U & 0xff);
      uVar9 = 0x18 - (LZCOUNT(iVar4) - 1U);
      aiStack_1c[0] = aiStack_1c[0] >> (uVar9 & ~((int)uVar9 >> 0x1f) & 0xff);
      if (aiStack_1c[0] < 1) {
        aiStack_1c[0] = 1;
      }
      uVar9 = iVar6 / aiStack_1c[0];
      *(int *)(param_1 + 0x1088) = iVar6;
      if ((int)uVar9 < 1) {
        iVar4 = 0x10000;
        iVar6 = 0;
      }
      else {
        uVar7 = LZCOUNT(uVar9);
        uVar5 = 0x18 - uVar7;
        if (uVar5 == 0) {
          iVar4 = 0xb486;
          uVar2 = (ushort)uVar9;
        }
        else {
          if ((int)uVar5 < 0) {
            uVar5 = 0x38 - uVar7;
          }
          iVar4 = 0xb486;
          if ((uVar7 & 1) != 0) {
            iVar4 = 0x8000;
          }
          uVar2 = (ushort)(uVar9 >> (uVar5 & 0x1f)) | (ushort)(uVar9 << 0x20 - (uVar5 & 0x1f));
        }
        iVar4 = iVar4 >> ((int)uVar7 >> 1);
        iVar4 = (int)((uint6)((int6)iVar4 * (int6)(short)((uVar2 & 0x7f) * 0xd5) +
                             (int6)iVar4 * 0x10000) >> 0x10);
        iVar6 = iVar4 * 0x10;
        iVar4 = iVar4 * -0x10 + 0x10000;
      }
      iVar4 = (iVar4 / param_3) * 4;
      if (0 < param_3) {
        iVar3 = iVar4 + iVar6;
        *param_2 = (short)((ulonglong)((longlong)iVar6 * (longlong)*param_2) >> 0x10);
        if (iVar3 < 0x10001) {
          psVar8 = param_2 + param_3 + -1;
          do {
            if (param_2 == psVar8) break;
            param_2 = param_2 + 1;
            lVar1 = (longlong)iVar3;
            iVar3 = iVar3 + iVar4;
            *param_2 = (short)((ulonglong)(lVar1 * *param_2) >> 0x10);
          } while (iVar3 < 0x10001);
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x107c) = 0;
  return;
}


