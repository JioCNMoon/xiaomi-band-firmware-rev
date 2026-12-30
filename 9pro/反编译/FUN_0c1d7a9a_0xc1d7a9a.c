// FUN_0c1d7a9a @ 0xc1d7a9a  (thumb)

undefined4 FUN_0c1d7a9a(ushort *param_1,short *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uStack_30;
  ushort uStack_2e;
  ushort uStack_2c;
  ushort uStack_2a;
  
  iVar10 = (int)*param_2;
  uStack_30 = *param_1;
  if (((short)uStack_30 <= iVar10) && (uVar1 = param_1[2], iVar10 <= (short)uVar1)) {
    uVar2 = param_1[1];
    iVar11 = (int)param_2[1];
    if (((short)uVar2 <= iVar11) && (uVar3 = param_1[3], iVar11 <= (short)uVar3)) {
      if (param_3 < 1) {
        return 1;
      }
      iVar7 = (uVar1 + 1) - (uint)uStack_30;
      iVar9 = (uVar3 + 1) - (uint)uVar2;
      iVar7 = (int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >> 1;
      iVar9 = (int)(short)iVar9 - (iVar9 * 0x10000 >> 0x1f) >> 1;
      if (iVar9 <= iVar7) {
        iVar7 = iVar9;
      }
      if (param_3 <= iVar7) {
        iVar7 = param_3;
      }
      sVar6 = (short)iVar7;
      sVar5 = uStack_30 + sVar6;
      uStack_2e = uVar2;
      uStack_2c = sVar5;
      uStack_2a = uVar2 + sVar6;
      iVar7 = FUN_0c1d7a9a(&uStack_30,param_2,0);
      if (iVar7 == 0) {
        sVar4 = uVar3 - sVar6;
        uStack_2e = sVar4;
        uStack_2a = uVar3;
        iVar7 = FUN_0c1d7a9a(&uStack_30,param_2,0);
        if (iVar7 == 0) {
          uVar3 = uVar1 - sVar6;
          uStack_30 = uVar3;
          uStack_2c = uVar1;
          iVar7 = FUN_0c1d7a9a(&uStack_30,param_2,0);
          if (iVar7 == 0) {
            uStack_2e = uVar2;
            uStack_2a = uVar2 + sVar6;
            iVar7 = FUN_0c1d7a9a(&uStack_30,param_2,0);
            if (iVar7 == 0) {
              return 1;
            }
            uStack_30 = uVar3 - sVar6;
          }
          else {
            uStack_30 = uVar3 - sVar6;
            uStack_2e = sVar4 - sVar6;
          }
        }
        else {
          uStack_2c = sVar5 + sVar6;
          uStack_2e = sVar4 - sVar6;
        }
      }
      else {
        uStack_2c = sVar6 + sVar5;
      }
      uVar8 = FUN_0c474580(&uStack_30,iVar10,iVar11);
      return uVar8;
    }
  }
  return 0;
}


