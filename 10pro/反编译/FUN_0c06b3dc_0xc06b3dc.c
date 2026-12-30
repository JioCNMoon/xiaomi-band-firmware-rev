// FUN_0c06b3dc @ 0xc06b3dc  (thumb)

void FUN_0c06b3dc(undefined1 *param_1,int *param_2,int *param_3,uint *param_4,int *param_5,
                 int *param_6,char *param_7,int param_8,int param_9,short param_10,int param_11,
                 int param_12)

{
  byte bVar1;
  char cVar2;
  int6 iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iStack_44;
  
  iVar12 = *param_6;
  iVar8 = param_6[1];
  iVar9 = param_6[2];
  iVar6 = param_6[3];
  iVar10 = param_6[4];
  *param_3 = 0x7fffffff;
  *param_2 = 0x7fffffff;
  *param_1 = 0;
  if (0 < param_12) {
    iStack_44 = 0;
    do {
      iVar11 = (int)param_7[4];
      iVar7 = (int)param_7[3];
      iVar5 = (int)param_7[2];
      cVar2 = param_7[1];
      iVar3 = (int6)(param_5[0x18] * iVar11 + iVar10 * -0x100) * (int6)(short)param_7[4] +
              (int6)(int)((uint6)((int6)(param_5[0x12] * iVar7 +
                                        (param_5[0x13] * iVar11 + iVar6 * -0x80) * 2) *
                                  (int6)(short)param_7[3] +
                                 (int6)(int)((uint6)((int6)(param_5[0xc] * iVar5 +
                                                           (param_5[0xe] * iVar11 +
                                                           param_5[0xd] * iVar7 + iVar9 * -0x80) * 2
                                                           ) * (int6)(short)param_7[2] +
                                                    (int6)(int)((uint6)((int6)(param_5[6] *
                                                                               (int)cVar2 +
                                                                              (param_5[9] * iVar11 +
                                                                              param_5[8] * iVar7 +
                                                                              param_5[7] * iVar5 +
                                                                              iVar8 * -0x80) * 2) *
                                                                        (int6)(short)cVar2 +
                                                                       (int6)(int)((uint6)((int6)(*
                                                  param_5 * (int)*param_7 +
                                                  (param_5[4] * iVar11 +
                                                  param_5[3] * iVar7 +
                                                  param_5[2] * iVar5 +
                                                  param_5[1] * (int)cVar2 + iVar12 * -0x80) * 2) *
                                                  (int6)(short)*param_7 + 0x80210000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                         >> 0x10) * 0x10000;
      if (-1 < iVar3) {
        bVar1 = *(byte *)(param_8 + iStack_44);
        uVar13 = (uint)bVar1 - param_11;
        iVar7 = (int)((uint6)iVar3 >> 0x10) + (uVar13 & ~((int)uVar13 >> 0x1f)) * 0x800;
        sVar4 = FUN_0c06b0f8(iVar7);
        iVar5 = (int)param_10 * (int)(short)(sVar4 + -0x780) +
                (uint)*(byte *)(param_9 + iStack_44) * 4;
        if (iVar5 <= *param_3) {
          *param_3 = iVar5;
          *param_2 = iVar7;
          *param_1 = (char)iStack_44;
          *param_4 = (uint)bVar1;
        }
      }
      iStack_44 = iStack_44 + 1;
      param_7 = param_7 + 5;
    } while (param_12 != iStack_44);
  }
  return;
}


