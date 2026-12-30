// FUN_0c330d60 @ 0xc330d60  (thumb)

bool FUN_0c330d60(int param_1,byte *param_2,byte *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  byte *pbVar3;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar4;
  uint uVar5;
  uint in_r12;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  piVar1 = (int *)(param_1 + 0x10);
  if (in_r12 < unaff_r6) {
    param_1 = *(int *)(param_1 + 0x14);
  }
  iVar7 = in_r12 - unaff_r6;
  if (in_r12 < unaff_r6) {
    iVar7 = iVar7 + param_1;
  }
  uVar5 = (uint)*(byte *)(*piVar1 + iVar7);
  uVar6 = 1;
  uVar8 = 0x100;
  do {
    while( true ) {
      uVar5 = uVar5 << 1;
      uVar4 = uVar8 & uVar5;
      iVar7 = uVar6 + uVar4;
      uVar6 = uVar6 * 2;
      pbVar3 = param_2;
      if (param_4 < 0x1000000) {
        if (param_3 <= param_2) {
          return false;
        }
        pbVar3 = param_2 + 1;
        param_4 = param_4 << 8;
        unaff_r4 = (uint)*param_2 | unaff_r4 << 8;
      }
      uVar2 = (uint)*(ushort *)(unaff_r5 + (iVar7 + uVar8) * 2) * (param_4 >> 0xb);
      param_4 = param_4 - uVar2;
      param_2 = pbVar3;
      if (unaff_r4 < uVar2) break;
      uVar6 = uVar6 + 1;
      unaff_r4 = unaff_r4 - uVar2;
      uVar2 = param_4;
      uVar8 = uVar4;
      if (0xff < uVar6) goto LAB_0c330ad8;
    }
    param_4 = uVar2;
    uVar8 = uVar8 ^ uVar4;
  } while (uVar6 < 0x100);
LAB_0c330ad8:
  if (0xffffff < uVar2) {
    return true;
  }
  return pbVar3 < param_3;
}


