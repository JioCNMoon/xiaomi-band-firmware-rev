// FUN_0c27deba @ 0xc27deba  (FUN_0c3a2658)

undefined4 FUN_0c27deba(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  
  if (param_1[10] == 0) {
    iVar5 = param_3 * 2;
    if (iVar5 < 0) {
      uVar2 = 6;
      goto LAB_0c27df28;
    }
    iVar1 = 0;
    if (iVar5 != 0) {
      if (0xfffffff < iVar5) {
        uVar2 = 10;
LAB_0c27df28:
        param_1[10] = 0;
        return uVar2;
      }
      pcVar6 = *(code **)(*param_1 + 4);
      iVar1 = (*pcVar6)(*param_1,param_3 << 4,param_3,pcVar6,param_4);
      if (iVar1 == 0) {
        uVar2 = 0x40;
        goto LAB_0c27df28;
      }
      func_0x0c4c8980(iVar1,0,param_3 << 4);
      param_3 = param_1[1];
      param_1[10] = iVar1;
    }
    iVar7 = param_1[6];
    iVar4 = iVar1 + param_3 * 8;
    param_1[0xb] = iVar4;
    iVar5 = *(short *)((int)param_1 + 0x16) * 8;
    *(undefined1 *)(param_1 + 4) = 1;
    if (iVar7 != 0) {
      iVar7 = iVar7 + iVar5;
    }
    iVar3 = param_1[7];
    param_1[0xf] = iVar7;
    if (iVar3 != 0) {
      iVar3 = iVar3 + *(short *)((int)param_1 + 0x16);
    }
    iVar7 = param_1[8];
    param_1[0x10] = iVar3;
    if (iVar7 != 0) {
      iVar7 = iVar7 + (short)param_1[5] * 2;
    }
    param_1[0x13] = iVar1 + iVar5;
    param_1[0x14] = iVar4 + iVar5;
    param_1[0x11] = iVar7;
  }
  return 0;
}


