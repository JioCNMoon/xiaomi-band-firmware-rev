// FUN_0c22a008 @ 0xc22a008  (thumb)

undefined8
FUN_0c22a008(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
            longlong *param_6)

{
  sbyte sVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  int iStack_30;
  int *apiStack_2c [2];
  
  if ((param_4 != -1) || (8 < (ushort)(*(short *)((int)param_3 + 6) - 0x15U))) {
    FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
    return 0x600000000;
  }
  if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) != '\0') {
    FUN_0c22687c(param_1,0x2cbe23f8);
    return 0x600000000;
  }
  piVar7 = (int *)param_3[10];
  if ((int)piVar7 < 0) {
    return 0x600000000;
  }
  uVar6 = *(uint *)((int)param_6 + 4);
  lVar2 = *param_6;
  lVar10 = *param_6;
  if (0xfffffff4 < uVar6) {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar10 = lVar2;
    goto LAB_0c22a094;
  }
  if (uVar6 + 0xb < 0x12) {
    lVar10 = *param_6;
    if ((int)uVar6 < 4) goto LAB_0c22a094;
    if (uVar6 == 6) {
      return 0x600000000;
    }
    do {
      do {
        lVar10 = FUN_0c2217d4(param_1);
        iVar3 = (int)((ulonglong)lVar10 >> 0x20);
        if (iVar3 == 6) {
          return 0x600000000;
        }
        if (0x11 < iVar3 + 0xbU) goto LAB_0c22a052;
      } while (0x3ffffffff < lVar10);
LAB_0c22a094:
      piVar5 = (int *)lVar10;
    } while (lVar10 < 0);
LAB_0c22a098:
    if (-1 < (int)piVar5) {
      if ((int)piVar7 <= (int)piVar5) {
        piVar5 = piVar7;
      }
      goto LAB_0c22a0a4;
    }
  }
  else {
LAB_0c22a052:
    uVar4 = (undefined4)lVar10;
    iVar8 = (int)((ulonglong)lVar10 >> 0x20) + 0x7ff8000c;
    iVar3 = FUN_0ca9d940(uVar4,iVar8,uVar4,iVar8);
    if (iVar3 != 0) {
      piVar5 = (int *)0x0;
      goto LAB_0c22a0a4;
    }
    iVar3 = FUN_0ca9d8f0(uVar4,iVar8,0,0xc1e00000);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca9d92c(uVar4,iVar8,0xffc00000,0x41dfffff);
      piVar5 = piVar7;
      if (iVar3 != 0) goto LAB_0c22a0a4;
      piVar5 = (int *)FUN_0ca9d96c(uVar4,iVar8);
      goto LAB_0c22a098;
    }
    piVar5 = (int *)0x80000000;
  }
  piVar5 = (int *)((int)piVar7 + (int)piVar5 & ~((int)piVar7 + (int)piVar5 >> 0x1f));
LAB_0c22a0a4:
  iVar3 = FUN_0c222928(param_1,&iStack_30,(int)param_6[1],*(undefined4 *)((int)param_6 + 0xc),0,
                       piVar7,piVar7);
  if (iVar3 != 0) {
    return 0x600000000;
  }
  apiStack_2c[0] = piVar7;
  if (2 < param_5) {
    if ((*(int *)((int)param_6 + 0x14) != 3) &&
       (iVar3 = FUN_0c222928(param_1,apiStack_2c,(int)param_6[2],*(int *)((int)param_6 + 0x14),0,
                             piVar7,piVar7), iVar3 != 0)) {
      return 0x600000000;
    }
  }
  iVar3 = (int)apiStack_2c[0] - iStack_30;
  if ((int)piVar7 - (int)piVar5 <= (int)apiStack_2c[0] - iStack_30) {
    iVar3 = (int)piVar7 - (int)piVar5;
  }
  if (0 < iVar3) {
    if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) != '\0') {
      uVar9 = FUN_0c226198(param_1,4,0x2cbe23f8);
      return uVar9;
    }
    sVar1 = *(sbyte *)(*(ushort *)((int)param_3 + 6) + 0x2cd8ae23);
    func_0x0c595c58(param_3[9] + ((int)piVar5 << sVar1),(iStack_30 << sVar1) + param_3[9],
                    iVar3 << sVar1);
  }
  *param_3 = *param_3 + 1;
  return CONCAT44(0xffffffff,param_3);
}


