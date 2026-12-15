// FUN_0cb12fb8 @ 0xcb12fb8  (thumb)

undefined4 FUN_0cb12fb8(int param_1)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  undefined8 uVar8;
  
  puVar4 = (undefined4 *)(param_1 + 0xc);
  fVar6 = (float)FUN_0cacd1a0(puVar4,*(undefined4 *)(param_1 + 0x20));
  iVar7 = (int)fVar6;
  if (iVar7 < 0x28) {
    FUN_0c561638(3,0x2cd11a24,0x2cd11a10,(int)cRam2ce47c6b,0x2cd11a24,iVar7);
    uVar1 = (uint)*(byte *)(param_1 + 0x24);
    if (uVar1 != 0) {
      iVar7 = 0x28;
      goto LAB_0cb130f0;
    }
    iVar5 = (int)cRam2ce47c6a;
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar7 = 0x28;
      goto LAB_0cb12ffc;
    }
    uVar2 = 0x28;
  }
  else {
    if (iVar7 < 0x65) {
      uVar1 = (uint)*(byte *)(param_1 + 0x24);
      if (uVar1 != 0) {
LAB_0cb130f0:
        if ((int)uVar1 <= iVar7) {
          return 0;
        }
        iVar5 = (int)cRam2ce47c6a;
        if (0 < *(int *)(param_1 + 0x20)) {
          iVar3 = 0;
          do {
            uVar8 = FUN_0ca9d35c(*puVar4);
            FUN_0c561638(2,0x2cd11a24,0x2cd11a40,iVar5,0x2cd11a24,iVar3,uVar8);
            iVar3 = iVar3 + 1;
            puVar4 = puVar4 + 1;
          } while (iVar3 < *(int *)(param_1 + 0x20));
        }
        FUN_0c561638(2,0x2cd11a24,0x2cd11a7c,iVar5,0x2cd11a24);
        uVar2 = (undefined1)iVar7;
        goto LAB_0cb13060;
      }
      iVar5 = (int)cRam2ce47c6a;
      if (0 < *(int *)(param_1 + 0x20)) {
LAB_0cb12ffc:
        iVar5 = (int)cRam2ce47c6a;
        iVar3 = 0;
        do {
          uVar8 = FUN_0ca9d35c(*puVar4);
          FUN_0c561638(2,0x2cd11a24,0x2cd11a40,iVar5,0x2cd11a24,iVar3,uVar8);
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x20));
      }
      if (0x54 < iVar7) goto LAB_0cb13038;
    }
    else {
      FUN_0c561638(3,0x2cd11a24,0x2cd11a2c,(int)cRam2ce47c6b,0x2cd11a24,iVar7);
      uVar1 = (uint)*(byte *)(param_1 + 0x24);
      if (uVar1 != 0) {
        iVar7 = 100;
        goto LAB_0cb130f0;
      }
      iVar5 = (int)cRam2ce47c6a;
      if (0 < *(int *)(param_1 + 0x20)) {
        iVar7 = 100;
        goto LAB_0cb12ffc;
      }
      iVar7 = 100;
LAB_0cb13038:
      if (*(char *)(param_1 + 0x22d) == '\0') {
        FUN_0c561638(2,0x2cd11a24,0x2cd11a54,iVar5,0x2cd11a24);
        return 0;
      }
    }
    uVar2 = (undefined1)iVar7;
  }
  FUN_0c561638(2,0x2cd11a24,0x2cd11a68,iVar5,0x2cd11a24);
LAB_0cb13060:
  *(undefined1 *)(param_1 + 0x24) = uVar2;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c561638(2,0x2cd11a24,0x2cd11a90,iVar5,0x2cd11a24);
    (**(code **)(param_1 + 4))(0,*(undefined1 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 8));
  }
  return 1;
}


