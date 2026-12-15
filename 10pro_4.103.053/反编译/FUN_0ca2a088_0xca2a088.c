// FUN_0ca2a088 @ 0xca2a088  (thumb)

void FUN_0ca2a088(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r9;
  uint unaff_r11;
  undefined8 uVar10;
  
  uVar8 = param_1[3];
  iVar9 = *param_1;
  iVar7 = param_1[1];
  if ((int)param_2 < 0) {
    FUN_0ca3dfe4(0x2ccfa0c8,0x59,0,param_4,param_4);
LAB_0ca2a148:
    FUN_0ca3dfe4(0x2ccfa0c8,0x5a,0);
LAB_0ca2a152:
    FUN_0ca3dfe4(0x2ccfa0c8,0x5b,0);
  }
  else {
    unaff_r11 = param_1[2];
    if ((int)unaff_r11 < 0) goto LAB_0ca2a148;
    if (unaff_r11 < param_2) goto LAB_0ca2a152;
    unaff_r9 = unaff_r11 + uVar8;
    if (iVar7 < 1) goto LAB_0ca2a166;
    iVar5 = 0;
    iVar3 = 0;
    do {
      uVar2 = *(uint *)(iVar9 + 4 + iVar5 * 8);
      if (0x7fffffffU - iVar3 < uVar2) {
        iVar3 = -0x16;
        break;
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + uVar2;
    } while (iVar7 != iVar5);
    if (iVar3 == unaff_r9) {
      iVar5 = unaff_r11 - param_2;
      param_1[2] = iVar5;
      uVar2 = *(uint *)(iVar9 + 4);
      if (uVar8 <= uVar2) goto LAB_0ca2a100;
      uVar10 = FUN_0ca3dfe4(0x2ccfa0c8,0x61,0,uVar2,param_4);
      iVar3 = iVar9;
      do {
        iVar5 = (int)((ulonglong)uVar10 >> 0x20);
        param_1 = (int *)uVar10;
        iVar7 = iVar7 + -1;
        param_2 = uVar8 - uVar2;
        iVar9 = iVar3 + 8;
        if (iVar7 == 0) goto LAB_0ca2a180;
        uVar8 = 0;
        uVar2 = *(uint *)(iVar3 + 0xc);
LAB_0ca2a100:
        uVar10 = CONCAT44(iVar5,param_1);
        uVar4 = uVar2 - uVar8;
        uVar8 = uVar8 + param_2;
        iVar3 = iVar9;
      } while (uVar4 <= param_2);
      iVar6 = 0;
      iVar5 = iVar5 + uVar8;
      param_1[3] = uVar8;
      iVar3 = 0;
      *param_1 = iVar9;
      param_1[1] = iVar7;
      do {
        uVar8 = *(uint *)(iVar9 + 4 + iVar6 * 8);
        if (0x7fffffffU - iVar3 < uVar8) {
          iVar3 = -0x16;
          break;
        }
        iVar6 = iVar6 + 1;
        iVar3 = iVar3 + uVar8;
      } while (iVar7 != iVar6);
      goto LAB_0ca2a136;
    }
  }
  do {
    param_1 = (int *)FUN_0ca3dfe4(0x2ccfa0c8,0x5c,0);
LAB_0ca2a166:
  } while (unaff_r9 != 0);
  param_1[2] = unaff_r11 - param_2;
  iVar5 = (unaff_r11 - param_2) + uVar8;
  iVar3 = 0;
LAB_0ca2a136:
  while (iVar3 != iVar5) {
    uVar10 = FUN_0ca3dfe4(0x2ccfa0c8,0x71,0);
LAB_0ca2a180:
    piVar1 = (int *)uVar10;
    *piVar1 = iVar9;
    piVar1[1] = iVar7;
    piVar1[3] = iVar7;
    iVar3 = iVar7;
    iVar5 = (int)((ulonglong)uVar10 >> 0x20);
  }
  return;
}


