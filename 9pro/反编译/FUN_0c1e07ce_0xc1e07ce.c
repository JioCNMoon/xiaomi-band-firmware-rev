// FUN_0c1e07ce @ 0xc1e07ce  (thumb)

uint FUN_0c1e07ce(byte *param_1,uint param_2,int param_3,uint param_4,byte param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  
  uVar4 = 0;
  uVar5 = 0;
  uVar6 = (uint)param_5;
  while( true ) {
    while( true ) {
      if (param_2 <= uVar5) {
        return uVar4;
      }
      uVar5 = uVar5 + 1;
      pbVar7 = param_1 + 1;
      bVar1 = *param_1;
      uVar8 = (uint)bVar1;
      if (param_2 < uVar5) {
        return 0;
      }
      if ((bVar1 & 0x80) != 0) break;
      uVar5 = uVar5 + uVar6;
      if (param_2 < uVar5) {
        return 0;
      }
      uVar3 = (int)(short)(ushort)bVar1 * (int)(short)(ushort)param_5;
      uVar4 = uVar4 + uVar3;
      if (param_4 < uVar4) {
        return 0;
      }
      if (uVar6 == 1) {
        func_0x0c4349c0(param_3,param_1[1],uVar8);
        uVar3 = uVar8;
      }
      else {
        iVar9 = param_3;
        for (uVar2 = 0; uVar2 < uVar8; uVar2 = uVar2 + 1) {
          func_0x0c4349f0(iVar9,pbVar7,uVar6);
          iVar9 = iVar9 + uVar6;
        }
      }
      param_3 = param_3 + uVar3;
      param_1 = pbVar7 + uVar6;
    }
    iVar9 = (int)(short)(bVar1 & 0x7f) * (int)(short)(ushort)param_5;
    uVar5 = uVar5 + iVar9;
    if (param_2 < uVar5) {
      return 0;
    }
    uVar4 = uVar4 + iVar9;
    if (param_4 < uVar4) break;
    func_0x0c4349f0(param_3,pbVar7,iVar9);
    param_3 = param_3 + iVar9;
    param_1 = pbVar7 + iVar9;
  }
  return 0;
}


