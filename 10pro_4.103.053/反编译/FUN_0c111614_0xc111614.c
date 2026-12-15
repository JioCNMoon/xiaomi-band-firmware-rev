// FUN_0c111614 @ 0xc111614  (thumb)

uint FUN_0c111614(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    return 1;
  }
  bVar1 = *(byte *)(param_1 + 0x14);
  uVar6 = *(uint *)(param_1 + 4);
  uVar7 = bVar1 & 1;
  *(byte *)(param_1 + 0x14) = bVar1 | 1;
  if (uVar6 != 0) {
    uVar8 = 0;
    do {
      puVar2 = (undefined4 *)func_0x0c113cec(param_1,uVar8);
      if ((((puVar2 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar2, piVar5 != (int *)0x0)) &&
          (*piVar5 != 0)) &&
         ((uVar3 = piVar5[2] & 0x7fff, (uint)(piVar5[2] << 0x10) >> 0x1f == param_3 &&
          ((uVar3 == 0 || (*(ushort *)(param_2 + 8) == uVar3)))))) {
        *(int *)(param_2 + 0xc) = piVar5[1];
        (*(code *)*piVar5)(param_2);
        bVar4 = *(byte *)(param_2 + 0x18);
        if ((bVar4 & 2) != 0) break;
        if ((int)((uint)bVar4 << 0x1f) < 0) {
          return bVar4 & 2;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar6);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x14);
    bVar4 = bVar1 & 0xfe;
    *(byte *)(param_1 + 0x14) = bVar4;
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      uVar8 = *(uint *)(param_1 + 4);
      if (*(uint *)(param_1 + 4) != 0) {
        do {
          while (piVar5 = (int *)func_0x0c113cec(param_1,uVar7), *piVar5 == 0) {
            func_0x0c113eac(param_1,uVar7);
            if (*(uint *)(param_1 + 4) <= uVar7) goto LAB_0c1116ba;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(param_1 + 4));
LAB_0c1116ba:
        bVar4 = *(byte *)(param_1 + 0x14);
        uVar8 = uVar7;
      }
      *(byte *)(param_1 + 0x14) = bVar4 & 0xfd;
      if (uVar6 != uVar8) {
        func_0x0c113bb4(param_1,uVar8);
      }
    }
  }
  return 1;
}


