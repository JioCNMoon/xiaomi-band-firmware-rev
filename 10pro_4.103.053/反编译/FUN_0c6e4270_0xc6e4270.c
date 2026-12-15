// FUN_0c6e4270 @ 0xc6e4270  (thumb)

undefined4
FUN_0c6e4270(int param_1,int param_2,uint param_3,undefined8 *param_4,undefined8 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_410 [50];
  char cStack_3de;
  int iStack_3d8;
  int iStack_3d4;
  ushort uStack_3d0;
  undefined1 auStack_3cc [936];
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 == (undefined8 *)0x0)) ||
     (param_5 == (undefined8 *)0x0)) {
    return 0;
  }
  iVar1 = FUN_0c6e2a10(param_1,auStack_410);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cc73a7c,0x2cc6f468,0x2cdd3cd4,param_1);
    return 0;
  }
  uVar5 = 0;
  if (cStack_3de == '\0') {
    if (uStack_3d0 != 0) {
      puVar8 = auStack_3cc;
      iVar1 = 0;
      do {
        iVar3 = func_0x0c597140(puVar8,param_1);
        iVar1 = iVar1 + 1;
        if (iVar3 == 0) {
          uVar7 = FUN_0c6e3f84(param_2,param_3,puVar8,1);
          uVar2 = FUN_0c6e3f84(param_2,param_3,puVar8,0);
          uVar4 = uVar7 % 100;
          uVar6 = (int)uVar2 % 100;
          uVar5 = (int)uVar2 / 100;
          uVar9 = uVar7 / 100;
          goto LAB_0c6e42fc;
        }
        puVar8 = puVar8 + 0x88;
      } while (iVar1 < (int)(uint)uStack_3d0);
    }
    iVar1 = func_0x0c597140(param_1,0x2cc72a40);
    if (iVar1 != 0) {
      uVar6 = 0;
      uVar4 = 0;
      uVar2 = 0;
      uVar7 = 0;
      uVar9 = uVar6;
      goto LAB_0c6e42fc;
    }
    if (param_3 < iStack_3d8 + 4U) {
      uVar4 = 0;
      uVar7 = 0;
      uVar9 = 0;
    }
    else {
      iVar1 = param_2 + iStack_3d8;
      uVar7 = (uint)*(byte *)(param_2 + iStack_3d8) << 0x18 | (uint)*(byte *)(iVar1 + 1) << 0x10 |
              (uint)*(byte *)(iVar1 + 3) | (uint)*(byte *)(iVar1 + 2) << 8;
      uVar9 = uVar7 / 100;
      uVar4 = uVar7 % 100;
    }
    if (param_3 < iStack_3d4 + 4U) {
      uVar2 = 0;
      uVar6 = 0;
      uVar5 = uVar2;
      goto LAB_0c6e42fc;
    }
  }
  else {
    if (param_3 < iStack_3d8 + 4U) {
      uVar4 = 0;
      uVar7 = 0;
      uVar9 = 0;
    }
    else {
      iVar1 = param_2 + iStack_3d8;
      uVar7 = (uint)*(byte *)(param_2 + iStack_3d8) << 0x18 | (uint)*(byte *)(iVar1 + 1) << 0x10 |
              (uint)*(byte *)(iVar1 + 3) | (uint)*(byte *)(iVar1 + 2) << 8;
      uVar9 = uVar7 / 100;
      uVar4 = uVar7 % 100;
    }
    if (param_3 < iStack_3d4 + 4U) {
      uVar6 = 0;
      uVar2 = 0;
      goto LAB_0c6e42fc;
    }
  }
  iVar1 = param_2 + iStack_3d4;
  uVar2 = (uint)*(byte *)(param_2 + iStack_3d4) << 0x18 | (uint)*(byte *)(iVar1 + 1) << 0x10 |
          (uint)*(byte *)(iVar1 + 3) | (uint)*(byte *)(iVar1 + 2) << 8;
  uVar6 = (int)uVar2 % 100;
  uVar5 = (int)uVar2 / 100;
LAB_0c6e42fc:
  FUN_0ca4ef40(6,0,0x2cc73aa0,0x2cc6f468,0x2cdd3cd4,uVar7,uVar2);
  uVar10 = FUN_0ca9d318(uVar4);
  uVar10 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar11 = FUN_0ca9d318(uVar9);
  uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  *param_4 = uVar10;
  uVar10 = FUN_0ca9d338(uVar6);
  uVar10 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar11 = FUN_0ca9d338(uVar5);
  uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  *param_5 = uVar10;
  return 1;
}


