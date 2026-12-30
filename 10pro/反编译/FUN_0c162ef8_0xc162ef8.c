// FUN_0c162ef8 @ 0xc162ef8  (thumb)

void FUN_0c162ef8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  undefined8 uVar9;
  
  iVar7 = param_4;
  uVar9 = FUN_0c162db4(param_2);
  puVar3 = (uint *)((ulonglong)uVar9 >> 0x20);
  puVar6 = (uint *)*puVar3;
  uVar1 = (uint)uVar9;
  if (-1 < (int)puVar6 << 0x1f) goto LAB_0c162f28;
  func_0x0c4c83c0(0x11,0x2cccc4d8,puVar3,puVar6,iVar7);
  uVar4 = 0x125;
  uVar5 = 0x2cccc99a;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            uVar1 = FUN_0c124180(0x2ccd42d8,uVar4,uVar5);
LAB_0c162f28:
            if (param_3 <= uVar1) break;
            func_0x0c4c83c0(0x11,0x2cccc4d8,puVar3);
            uVar4 = 0x126;
            uVar5 = 0x2cccc99a;
          }
          param_3 = param_3 + 3 & 0xfffffffc;
          if (puVar3 != (uint *)(param_1 + 0x14)) break;
          func_0x0c4c83c0(0x10,0x2cccc4e9);
          uVar4 = 0x12a;
          uVar5 = 0x2cccc506;
        }
        if ((uint *)0x3 < puVar6) break;
        func_0x0c4c83c0(0x10,0x2cccc537);
        uVar4 = 299;
        uVar5 = 0x2cccc54d;
      }
      puVar2 = (uint *)FUN_0c162dc4(puVar3);
      uVar1 = *puVar2;
      puVar8 = (uint *)((int)puVar3 + param_3 + 4);
      if ((-1 < (int)(uVar1 << 0x1f)) || (uVar1 < 4)) break;
      *(uint *)((int)puVar3 + param_3 + 4) = uVar1;
      puVar8[1] = puVar2[1];
      if (param_4 == 0) {
        param_4 = FUN_0c162e74(param_1,puVar3);
      }
      puVar6 = *(uint **)(param_4 + 4);
      if (puVar6 == puVar2) {
        iVar7 = (*(int *)(param_1 + 8) - param_3) + (uint)uVar9;
        goto LAB_0c162fbe;
      }
      func_0x0c4c83c0(0x11,0x2cccc4d8,param_4 + 4,puVar6,iVar7);
      uVar4 = 0x138;
      uVar5 = 0x2cccc99a;
    }
    uVar1 = FUN_0c162db4(puVar3);
    if (uVar1 < param_3 + 8) {
      return;
    }
    if (param_4 == 0) {
      param_4 = FUN_0c162e74(param_1,puVar3);
    }
    *(uint *)((int)puVar3 + param_3 + 4) = *puVar3 | 1;
    puVar6 = *(uint **)(param_4 + 4);
    puVar8[1] = (uint)puVar6;
    if (puVar8 < puVar6) break;
    func_0x0c4c83c0(0x11,0x2cccc4d8,param_4 + 4);
    uVar4 = 0x14c;
    uVar5 = 0x2cccc99a;
  }
  iVar7 = FUN_0c162db4(puVar8);
  iVar7 = *(int *)(param_1 + 8) + iVar7;
LAB_0c162fbe:
  *(int *)(param_1 + 8) = iVar7;
  *puVar3 = (uint)puVar8;
  *(uint **)(param_4 + 4) = puVar8;
  return;
}


