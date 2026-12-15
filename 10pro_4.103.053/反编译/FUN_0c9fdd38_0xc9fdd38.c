// FUN_0c9fdd38 @ 0xc9fdd38  (thumb)

undefined4 FUN_0c9fdd38(undefined8 *param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  puVar2 = puRam2012e0c8;
  if (puRam2012e0c8 != (undefined4 *)0x0) {
    (**(code **)*puRam2012e0c8)(puRam2012e0c8);
    uVar5 = puVar2[3];
    iVar4 = 0;
    uVar3 = uVar5;
    uVar8 = FUN_0ca9dd58();
    if ((uint)-iVar4 < (uint)(uVar3 <= uVar5)) {
      uVar6 = puVar2[4];
      uVar7 = (uint)*(byte *)(puVar2 + 5);
      *param_1 = uVar8;
      lVar1 = (ulonglong)uVar6 * (ulonglong)uVar3;
      uVar6 = uVar6 * iVar4 + (int)((ulonglong)lVar1 >> 0x20);
      uVar6 = (uint)lVar1 >> uVar7 | uVar6 << (0x20 - uVar7 & 0xff) | uVar6 >> (uVar7 - 0x20 & 0xff)
      ;
      *(uint *)(param_1 + 1) = uVar6;
      if ((iVar4 != 0 || uVar5 != uVar3) && ((int)uVar6 < 1000000000)) {
        return 0;
      }
      FUN_0ca3dfe4(0x2ccf5d00,0x196,0);
    }
    FUN_0ca3dfe4(0x2ccf5d00,0x13c,0);
  }
  return 0xfffffff5;
}


