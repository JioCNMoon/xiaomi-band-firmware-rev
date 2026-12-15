// FUN_0c228de0 @ 0xc228de0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c228fd0) */

int FUN_0c228de0(uint *param_1,uint *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  iVar5 = *param_3;
  if (param_3[1] != 0) {
    return 0;
  }
  uVar7 = *param_1;
  uVar8 = *param_2;
  uStack_38 = (*(code *)param_3[6])(iVar5,param_3[8] * uVar7 + param_3[7]);
  uStack_30 = (*(code *)param_3[6])(iVar5,param_3[8] * uVar8 + param_3[7]);
  iVar12 = 0;
  iVar13 = 3;
  uVar10 = FUN_0c21b9d8(iVar5,(int)(uStack_30 >> 0x20),param_3[4],param_3[5],0,3,0,3,2,&uStack_38,2)
  ;
  iVar2 = (int)(uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  iVar4 = 0;
  if (iVar2 != 6) {
    if (iVar2 == 0) {
      iVar4 = iVar3 >> 0x1f;
      if (0 < iVar3) {
        iVar4 = iVar4 + 1;
      }
    }
    else {
      if (uVar10 < 0x300000000) {
LAB_0c228f2e:
        uVar11 = FUN_0ca9d338();
      }
      else if (iVar2 + 0xbU < 0x12) {
        uVar11 = FUN_0c2217d4(iVar5,iVar2,iVar3,iVar2);
        iVar3 = (int)((ulonglong)uVar11 >> 0x20);
        if (iVar3 == 6) goto LAB_0c228ec4;
        if (iVar3 + 0xbU < 0x12) {
          if (iVar3 != 0) {
            uVar1 = FUN_0ca47fd4();
            uVar11 = FUN_0c21a550();
            iVar5 = (int)uVar11;
            if ((0 < iVar12) && ((int)((ulonglong)uVar11 >> 0x20) != 6)) {
              iVar4 = 0;
              puVar6 = (undefined4 *)(iVar13 + -8);
              do {
                piVar9 = (int *)puVar6[2];
                if (0xfffffff4 < (uint)puVar6[3]) {
                  *piVar9 = *piVar9 + 1;
                }
                uVar11 = FUN_0c21b470(uVar1);
                iVar5 = (int)uVar11;
                iVar4 = iVar4 + 1;
              } while ((iVar12 != iVar4) &&
                      (puVar6 = puVar6 + 2, (int)((ulonglong)uVar11 >> 0x20) != 6));
            }
            return iVar5;
          }
          goto LAB_0c228f2e;
        }
        uVar11 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar11);
      }
      else {
        uVar11 = CONCAT44(iVar2 + 0x7ff8000c,iVar3);
      }
      uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
      iVar4 = FUN_0ca9d92c((int)uVar11,uVar1,0,0);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      iVar3 = FUN_0ca9d8f0((int)uVar11,uVar1,0,0);
      if (iVar3 != 0) {
        iVar4 = iVar4 + -1;
      }
    }
    if (iVar4 == 0) {
      iVar4 = (uint)(uVar8 < uVar7) - (uint)(uVar7 < uVar8);
    }
    if ((param_3[3] == -1) && ((ushort)(*(short *)(param_3[2] + 6) - 0x15U) < 9)) {
      if (*(char *)(*(int *)(*(int *)(*(int *)(param_3[2] + 0x20) + 0xc) + 0x20) + 4) == '\0')
      goto LAB_0c228e7e;
      FUN_0c22687c(iVar5,0x2cbe23f8);
    }
    else {
      FUN_0c22687c(iVar5,0x2cbe23e0,0x2cbe26c4);
    }
  }
LAB_0c228ec4:
  param_3[1] = 1;
LAB_0c228e7e:
  if ((0xfffffff4ffffffff < uStack_38) &&
     (iVar3 = *(int *)uStack_38, *(int *)uStack_38 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10));
  }
  if ((0xfffffff4ffffffff < uStack_30) &&
     (iVar3 = *(int *)uStack_30, *(int *)uStack_30 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10));
  }
  return iVar4;
}


