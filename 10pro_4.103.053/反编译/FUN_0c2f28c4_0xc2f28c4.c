// FUN_0c2f28c4 @ 0xc2f28c4  (thumb)

uint FUN_0c2f28c4(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar7 = *(int *)(param_1 + 0x10);
  uVar5 = 0;
  uVar3 = *(uint *)(iVar7 + 6);
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
LAB_0c2f28f8:
  do {
    uVar6 = uVar3;
    uVar3 = uVar6 + uVar5 >> 1;
    iVar9 = uVar3 * 0xb + 10;
    iVar1 = iVar7 + iVar9;
    if (uVar6 <= uVar5) goto LAB_0c2f2910;
    uVar8 = (uint)*(byte *)(iVar1 + 1) << 8 | (uint)*(byte *)(iVar7 + iVar9) << 0x10 |
            (uint)*(byte *)(iVar1 + 2);
  } while (param_4 < uVar8);
  if (uVar8 < param_4) {
    uVar5 = uVar3 + 1;
    uVar3 = uVar6;
    goto LAB_0c2f28f8;
  }
  uVar5 = *(uint *)(iVar1 + 3);
  uVar3 = *(uint *)(iVar1 + 7);
  if (uVar5 != 0) {
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    uVar6 = *(uint *)(iVar7 + uVar5);
    iVar1 = iVar7 + uVar5;
    uVar5 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    uVar6 = 0;
    while( true ) {
      uVar8 = uVar5;
      uVar5 = uVar8 + uVar6 >> 1;
      uVar4 = uVar5 + 1;
      iVar9 = iVar1 + uVar4 * 4;
      if (uVar8 <= uVar6) break;
      uVar2 = (uint)*(byte *)(iVar9 + 1) << 8 | (uint)*(byte *)(iVar1 + uVar4 * 4) << 0x10 |
              (uint)*(byte *)(iVar9 + 2);
      if ((uVar2 <= param_3) &&
         (uVar5 = uVar8, uVar6 = uVar4, param_3 <= uVar2 + *(byte *)(iVar9 + 3))) {
                    /* WARNING: Could not recover jumptable at 0x0c2f29c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*(int *)(param_2 + 0xc) + 0xc))(param_2,param_3);
        return uVar3;
      }
    }
  }
  if (uVar3 != 0) {
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    uVar5 = *(uint *)(iVar7 + uVar3);
    uVar6 = 0;
    iVar7 = iVar7 + uVar3;
    uVar3 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    while( true ) {
      uVar5 = uVar3;
      uVar3 = uVar5 + uVar6 >> 1;
      iVar1 = uVar3 * 5 + 4;
      iVar9 = iVar7 + iVar1;
      if (uVar5 <= uVar6) break;
      uVar8 = (uint)*(byte *)(iVar9 + 1) << 8 | (uint)*(byte *)(iVar7 + iVar1) << 0x10 |
              (uint)*(byte *)(iVar9 + 2);
      if (uVar8 <= param_3) {
        if (param_3 <= uVar8) {
          return (*(ushort *)(iVar9 + 3) & 0xff) << 8 | (uint)(*(ushort *)(iVar9 + 3) >> 8);
        }
        uVar6 = uVar3 + 1;
        uVar3 = uVar5;
      }
    }
LAB_0c2f2910:
    uVar3 = 0;
  }
  return uVar3;
}


