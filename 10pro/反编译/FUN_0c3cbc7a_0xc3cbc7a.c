// FUN_0c3cbc7a @ 0xc3cbc7a  (thumb)

void FUN_0c3cbc7a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  uint uStack_2d0;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  uint uStack_2c4;
  undefined1 auStack_2c0 [152];
  undefined1 auStack_228 [256];
  uint uStack_128;
  int iStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  
  FUN_0c130d20(6,0x2cb7d4a4,0x2cb7ce68);
  uVar10 = FUN_0c3cbb50(param_4);
  FUN_0c12a83c(auStack_228,0x2cb7d4b4,0x2cb717a4);
  FUN_0c130d20(6,0x2cb7d4c4,0x2cb7ce68,auStack_228,uVar10);
  iVar1 = FUN_0c110a98(auStack_228,0x403,0x1b6);
  if (-1 < iVar1) {
    uVar6 = 0;
    while (iVar3 = FUN_0c11129c(iVar1,auStack_2c0,0x96), 0 < iVar3) {
      FUN_0c130d20(6,0x2cb7d4f4,0x2cb7ce68,iVar3);
      uVar2 = func_0x0c4c7ee8(param_2,auStack_2c0,iVar3);
      FUN_0c130d20(6,0x2cb7d504,0x2cb7ce68,uVar2);
      uVar6 = uVar6 + iVar3;
    }
    FUN_0c130d20(6,0x2cb7d518,0x2cb7ce68,uVar6);
    uStack_2d8 = 0;
    uStack_2d4 = 0;
    uStack_2d0 = 0;
    uStack_2cc = 0;
    uStack_2c8 = 0;
    uStack_2c4 = 0;
    uStack_128 = 0;
    iStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    FUN_0c141fe0(0,&uStack_128);
    uVar8 = (uint)((ulonglong)uStack_128 * 1000000000);
    iVar9 = uVar8 + uStack_120;
    iVar5 = iStack_124 * 1000000000 + (int)((ulonglong)uStack_128 * 1000000000 >> 0x20) +
            ((int)uStack_120 >> 0x1f) + (uint)CARRY4(uVar8,uStack_120);
    iVar3 = iVar5;
    FUN_0c130d20(6,0x2cb7d530,0x2cb7ce68,uStack_120,iVar9,iVar5);
    puVar4 = &uStack_2d8;
    iVar5 = func_0x0c4c9030(param_2,puVar4,iVar9,iVar5,puVar4);
    FUN_0c130d20(6,0x2cb7d548,0x2cb7ce68,iVar5);
    if (iVar5 == 2) {
      FUN_0c130d20(6,0x2cb7d564,0x2cb7ce68,uStack_2d0 & 0xff,puVar4,iVar3);
      uVar8 = uStack_2d0 & 0xff;
      if (uVar8 < 4) {
        switch(uVar8) {
        case 0:
          FUN_0c130d20(6,0x2cb7d578,0x2cb7ce68,uVar8,puVar4,iVar3);
          break;
        case 1:
          if ((uStack_2c8 | uStack_2c4) != 0) {
            FUN_0c130d20(6,0x2cb7d594,0x2cb7ce68,uStack_2c8 | uStack_2c4,puVar4,iVar3);
            iVar3 = FUN_0c112ae8(iVar1,uStack_2c4,uVar6 - uStack_2c8,
                        (((int)uVar6 >> 0x1f) - uStack_2c4) - (uint)(uVar6 < uStack_2c8));
            if (iVar3 == 0) {
              FUN_0c130d20(6,0x2cb7d5a8,0x2cb7ce68);
            }
            else {
              puVar4 = (undefined4 *)FUN_0c1245bc();
              uVar7 = *puVar4;
              puVar4 = (undefined4 *)FUN_0c1245bc();
              uVar2 = FUN_0c1306fc(*puVar4);
              FUN_0c130d20(6,0x2cb7d5b8,0x2cb7ce68,uVar7,uVar2);
            }
          }
          FUN_0c3cb098(2);
          break;
        case 2:
          uVar8 = uStack_2c8;
          uVar11 = uStack_2c4;
          FUN_0c130d20(6,0x2cb7d5d0,0x2cb7ce68,uStack_2c4,uStack_2c8,uStack_2c4);
          if ((uStack_2c8 | uStack_2c4) != 0) {
            FUN_0c130d20(6,0x2cb7d5e8,0x2cb7ce68,uStack_2c8 | uStack_2c4,uVar8,uVar11);
            iVar3 = FUN_0c112ae8(iVar1,uStack_2c4,uVar6 - uStack_2c8,
                        (((int)uVar6 >> 0x1f) - uStack_2c4) - (uint)(uVar6 < uStack_2c8));
            if (iVar3 == 0) {
              FUN_0c130d20(6,0x2cb7d5a8,0x2cb7ce68);
            }
            else {
              puVar4 = (undefined4 *)FUN_0c1245bc();
              uVar7 = *puVar4;
              puVar4 = (undefined4 *)FUN_0c1245bc();
              uVar2 = FUN_0c1306fc(*puVar4);
              FUN_0c130d20(6,0x2cb7d5f8,0x2cb7ce68,uVar7,uVar2);
            }
          }
          FUN_0c12a8bc(&uStack_128,0x100,0x2cb7d41c,0x2cb717a4,uStack_2d8,uStack_2d4,0x2cbe5ff4);
          iVar3 = FUN_0c3cb92c(param_4,&uStack_128,1);
          if (iVar3 == 0) {
            FUN_0c130d20(3,0x2cb7d428,0x2cb7ce68,0x2cbe5ff4);
          }
          FUN_0c12a8bc(&uStack_128,0x100,0x2cb7d41c,0x2cb717a4,uStack_2d8,uStack_2d4,0x2cb72d90);
          iVar3 = FUN_0c3cb92c(param_4,&uStack_128,1);
          if (iVar3 == 0) {
            FUN_0c130d20(3,0x2cb7d428,0x2cb7ce68,0x2cb72d90);
          }
          break;
        case 3:
          FUN_0c130d20(6,0x2cb7d610,0x2cb7ce68,uVar8,puVar4,iVar3);
          func_0x0c4c8980(&uStack_128,0,0x40);
          FUN_0c12a8bc(&uStack_128,0x3f,0x2cb75ab0,*(undefined4 *)(iRam2010b920 + 0xbc));
          FUN_0c36f73c(0x2cb717a4,&UNK_0c48ab79,&uStack_128,0);
        }
      }
      else {
        FUN_0c130d20(6,0x2cb7d624,0x2cb7ce68,uVar8,puVar4,iVar3);
      }
    }
    else if (iVar5 == 1) {
      FUN_0c130d20(6,0x2cb7d634,0x2cb7ce68,1,puVar4,iVar3);
      func_0x0c4c8980(&uStack_128,0,0x40);
      FUN_0c12a8bc(&uStack_128,0x3f,0x2cb75ab0,*(undefined4 *)(iRam2010b920 + 0xbc));
      FUN_0c36f73c(0x2cb717a4,&UNK_0c48ab79,&uStack_128,0);
    }
    else if (iVar5 == 0) {
      FUN_0c130d20(6,0x2cb7d650,0x2cb7ce68,0,puVar4,iVar3);
    }
    FUN_0c0f9e48(iVar1);
    FUN_0c130d20(6,0x2cb7d66c,0x2cb7ce68);
    return;
  }
  puVar4 = (undefined4 *)FUN_0c1245bc();
  uVar7 = *puVar4;
  puVar4 = (undefined4 *)FUN_0c1245bc();
  uVar2 = FUN_0c1306fc(*puVar4);
  FUN_0c130d20(3,0x2cb7d4dc,0x2cb7ce68,uVar7,uVar2);
  return;
}


