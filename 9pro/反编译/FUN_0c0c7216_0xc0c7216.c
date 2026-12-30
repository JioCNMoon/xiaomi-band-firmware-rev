// FUN_0c0c7216 @ 0xc0c7216  (thumb)

void FUN_0c0c7216(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1[7] != -1) {
    uVar2 = param_1[7] + 1;
    for (uVar1 = param_1[9]; uVar1 < (uint)param_1[10]; uVar1 = uVar1 + 1) {
      iVar3 = uVar1 * 0xc + 0x10;
      iVar6 = param_1[4] + iVar3;
      uVar4 = *(uint *)(param_1[4] + iVar3);
      uVar8 = *(uint *)(iVar6 + 4);
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      if (uVar2 < uVar4) {
        uVar2 = uVar4;
      }
      uVar7 = *(uint *)(iVar6 + 8);
      uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
      uVar4 = uVar4 - uVar2;
      while( true ) {
        if (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
             uVar8 >> 0x18) < uVar2) || (uVar4 - 1 < uVar7)) goto LAB_0c0c728a;
        uVar5 = uVar7 - uVar4;
        if (uVar5 != 0) break;
        if (uVar2 == 0xffffffff) goto LAB_0c0c7232;
        uVar2 = uVar2 + 1;
        uVar4 = uVar4 - 1;
      }
      if (uVar5 < *(uint *)(*param_1 + 0x10)) {
        param_1[7] = uVar2;
        param_1[8] = uVar5;
        param_1[9] = uVar1;
        return;
      }
LAB_0c0c728a:
    }
  }
LAB_0c0c7232:
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}


