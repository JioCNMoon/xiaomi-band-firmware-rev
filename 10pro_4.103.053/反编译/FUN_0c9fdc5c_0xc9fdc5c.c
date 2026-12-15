// FUN_0c9fdc5c @ 0xc9fdc5c  (thumb)

undefined4 FUN_0c9fdc5c(int *param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  
  puVar2 = puRam2012e0c8;
  if (puRam2012e0c8 != (undefined4 *)0x0) {
    (**(code **)*puRam2012e0c8)(puRam2012e0c8);
    uVar7 = puVar2[3];
    iVar6 = 0;
    uVar5 = uVar7;
    uVar8 = FUN_0ca9dd58();
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    uVar3 = (uint)uVar8;
    if ((uint)-iVar6 < (uint)(uVar5 <= uVar7)) {
      uVar7 = (uint)*(byte *)(puVar2 + 5);
      lVar1 = (ulonglong)(uint)puVar2[4] * (ulonglong)uVar5;
      uVar5 = puVar2[4] * iVar6 + (int)((ulonglong)lVar1 >> 0x20);
      uVar5 = ((uint)lVar1 >> uVar7 | uVar5 << (0x20 - uVar7 & 0xff) |
              uVar5 >> (uVar7 - 0x20 & 0xff)) / 100000;
      *param_1 = uVar5 + uVar3 * 10000;
      param_1[1] = ((iVar4 + (((((iVar4 + (iVar4 << 2 | uVar3 >> 0x1e) +
                                          (uint)CARRY4(uVar3 * 4,uVar3)) * 8 | uVar3 * 5 >> 0x1d) -
                               iVar4) - (uint)(uVar3 * 0x28 < uVar3)) * 0x10 | uVar3 * 0x27 >> 0x1c)
                             + (uint)CARRY4(uVar3 * 0x270,uVar3)) * 0x10 | uVar3 * 0x271 >> 0x1c) +
                   (uint)CARRY4(uVar5,uVar3 * 10000);
      return 0;
    }
    FUN_0ca3dfe4(0x2ccf5d00,0x151,0);
  }
  return 0xfffffff5;
}


