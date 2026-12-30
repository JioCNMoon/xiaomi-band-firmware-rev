// FUN_0c1d9f40 @ 0xc1d9f40  (thumb)

void FUN_0c1d9f40(short *param_1,int param_2,int param_3,undefined4 param_4,short param_5,
                 short param_6,byte param_7)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = 0;
  iVar7 = (int)param_6;
  *param_1 = 0;
  param_1[1] = 0;
  if ((param_2 != 0) && (param_3 != 0)) {
    if ((param_7 & 2) != 0) {
      iVar7 = 0x1fff;
    }
    sVar3 = *(short *)(param_3 + 8);
    uVar1 = *(ushort *)(param_3 + 8);
    while (iVar6 = param_2 + iVar5, *(char *)(param_2 + iVar5) != '\0') {
      iVar2 = shadow_btm(iVar6,param_3,param_4,iVar7,0,param_7);
      uVar4 = (int)param_1[1] + (uint)uVar1 + (int)param_5;
      iVar5 = iVar5 + iVar2;
      if (0x7fff < uVar4) {
        FUN_0c1d97ec(2,0x2c683b8b,0x6f,0x2c683eb9,0x2c683ba4);
        return;
      }
      param_1[1] = (short)uVar4;
      iVar6 = FUN_0c1d8ab0(iVar6,iVar2,param_3,param_4,param_7);
      if (iVar6 < *param_1) {
        iVar6 = (int)*param_1;
      }
      *param_1 = (short)iVar6;
    }
    if ((iVar5 != 0) && ((*(char *)(iVar6 + -1) == '\n' || (*(char *)(iVar6 + -1) == '\r')))) {
      param_1[1] = uVar1 + param_5 + param_1[1];
    }
    if (param_1[1] != 0) {
      sVar3 = param_1[1] - param_5;
    }
    param_1[1] = sVar3;
  }
  return;
}


