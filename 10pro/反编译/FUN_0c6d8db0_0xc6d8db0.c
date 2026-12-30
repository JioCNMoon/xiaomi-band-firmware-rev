// FUN_0c6d8db0 @ 0xc6d8db0  (thumb)

undefined4 FUN_0c6d8db0(int param_1)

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
  fVar6 = (float)FUN_0c695c7c(puVar4,*(undefined4 *)(param_1 + 0x20));
  iVar7 = (int)fVar6;
  if (iVar7 < 0x28) {
    FUN_0c36f218(3,0x2cc203a0,0x2cc2038c,(int)cRam2cd5489b,0x2cc203a0,iVar7);
    uVar1 = (uint)*(byte *)(param_1 + 0x24);
    if (uVar1 != 0) {
      iVar7 = 0x28;
      goto LAB_0c6d8ee8;
    }
    iVar5 = (int)cRam2cd5489a;
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar7 = 0x28;
      goto LAB_0c6d8df4;
    }
    uVar2 = 0x28;
  }
  else {
    if (iVar7 < 0x65) {
      uVar1 = (uint)*(byte *)(param_1 + 0x24);
      if (uVar1 != 0) {
LAB_0c6d8ee8:
        if ((int)uVar1 <= iVar7) {
          return 0;
        }
        iVar5 = (int)cRam2cd5489a;
        if (0 < *(int *)(param_1 + 0x20)) {
          iVar3 = 0;
          do {
            uVar8 = FUN_0c67ddfc(*puVar4);
            FUN_0c36f218(2,0x2cc203a0,0x2cc203bc,iVar5,0x2cc203a0,iVar3,uVar8);
            iVar3 = iVar3 + 1;
            puVar4 = puVar4 + 1;
          } while (iVar3 < *(int *)(param_1 + 0x20));
        }
        FUN_0c36f218(2,0x2cc203a0,0x2cc203f8,iVar5,0x2cc203a0);
        uVar2 = (undefined1)iVar7;
        goto LAB_0c6d8e58;
      }
      iVar5 = (int)cRam2cd5489a;
      if (0 < *(int *)(param_1 + 0x20)) {
LAB_0c6d8df4:
        iVar5 = (int)cRam2cd5489a;
        iVar3 = 0;
        do {
          uVar8 = FUN_0c67ddfc(*puVar4);
          FUN_0c36f218(2,0x2cc203a0,0x2cc203bc,iVar5,0x2cc203a0,iVar3,uVar8);
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x20));
      }
      if (0x54 < iVar7) goto LAB_0c6d8e30;
    }
    else {
      FUN_0c36f218(3,0x2cc203a0,0x2cc203a8,(int)cRam2cd5489b,0x2cc203a0,iVar7);
      uVar1 = (uint)*(byte *)(param_1 + 0x24);
      if (uVar1 != 0) {
        iVar7 = 100;
        goto LAB_0c6d8ee8;
      }
      iVar5 = (int)cRam2cd5489a;
      if (0 < *(int *)(param_1 + 0x20)) {
        iVar7 = 100;
        goto LAB_0c6d8df4;
      }
      iVar7 = 100;
LAB_0c6d8e30:
      if (*(char *)(param_1 + 0x22d) == '\0') {
        FUN_0c36f218(2,0x2cc203a0,0x2cc203d0,iVar5,0x2cc203a0);
        return 0;
      }
    }
    uVar2 = (undefined1)iVar7;
  }
  FUN_0c36f218(2,0x2cc203a0,0x2cc203e4,iVar5,0x2cc203a0);
LAB_0c6d8e58:
  *(undefined1 *)(param_1 + 0x24) = uVar2;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c36f218(2,0x2cc203a0,0x2cc2040c,iVar5,0x2cc203a0);
    (**(code **)(param_1 + 4))(0,*(undefined1 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 8));
  }
  return 1;
}


