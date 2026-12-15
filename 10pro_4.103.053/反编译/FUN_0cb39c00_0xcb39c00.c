// FUN_0cb39c00 @ 0xcb39c00  (thumb)

undefined4 FUN_0cb39c00(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  bool bVar8;
  undefined8 uVar9;
  uint auStack_2c [2];
  undefined4 *puVar6;
  
  if (iRam2014bff9 == 0) {
    return 7;
  }
  iVar1 = FUN_0c8575d8();
  if (iVar1 != 0) {
    if (param_1 == 0) {
      return 1;
    }
    if (param_2 == 0) {
      return 1;
    }
    if ((iRam2014c0f9 != param_2) || (iVar1 = FUN_0ca4eea8(param_1,0x2014c0b9), iVar1 != 0)) {
      return 0xc;
    }
  }
  if (iRam2014bffd != 5) {
    return 2;
  }
  if (((param_3 != (undefined4 *)0x0) && (param_5 != (int *)0x0)) && (0x11 < *param_4)) {
    uVar9 = FUN_0c857340();
    uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
    bVar8 = uVar3 <= uRam2014c20b;
    if (uRam2014c20b == uVar3) {
      bVar8 = uVar2 <= uRam2014c207;
    }
    if (!bVar8) {
      return 3;
    }
    if ((int)-((iRam2014c101 - uVar3) - (uint)(uRam2014c0fd < uVar2)) <
        (int)(uint)(300 < uRam2014c0fd - uVar2)) {
      return 5;
    }
    if (uRam2014c20f < uRam2014c105) {
      return 4;
    }
    func_0x0cbbb510(param_3,0,*param_4);
    auStack_2c[0] = 0x12;
    iVar1 = FUN_0cb4aec0(uRam2014c1ff,extraout_r1,uRam2014c1eb,uRam2014c1ef,iRam2014c1f7,0x2014c217,
                         uRam2014c297,uRam2014c1f3,uVar9,param_3,0x12,auStack_2c);
    if (iVar1 != 0) {
      FUN_0c85756c(0x2ce1ca7c,iVar1);
      return 10;
    }
    FUN_0c85756c(0x2ce1ca9c,0,uVar2,uVar3);
    iVar1 = iRam2014c1fb;
    FUN_0c857340();
    iVar4 = iRam2014c1f7;
    FUN_0ca9dd58();
    *param_5 = iVar1 - iVar4;
    *param_4 = auStack_2c[0];
    iVar1 = FUN_0ca4eea8(0x2014c1d3,param_3,0x14);
    if (iVar1 != 0) {
      FUN_0cb4e5cc(0x2014bff9,uRam2014c105 + 1);
      puVar5 = param_3;
      puVar7 = (undefined4 *)0x2014c1d3;
      do {
        puVar6 = puVar5 + 1;
        *puVar7 = *puVar5;
        puVar5 = puVar6;
        puVar7 = puVar7 + 1;
      } while (puVar6 != param_3 + 5);
      return 0;
    }
    return 0;
  }
  return 1;
}


