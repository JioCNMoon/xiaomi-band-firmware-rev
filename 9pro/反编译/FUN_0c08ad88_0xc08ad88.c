// FUN_0c08ad88 @ 0xc08ad88  (thumb)

undefined4
FUN_0c08ad88(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = param_1 + 4;
  puVar1 = (uint *)FUN_0c08ace4(iVar8,0x20);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c08a8ca(puVar1,0x20);
    *puVar1 = param_3;
    puVar1[1] = param_4;
    puVar1[2] = param_5;
    puVar1[3] = param_6;
    param_3 = *(int *)(param_1 + 0x5c) - 1U & param_3;
    puVar1[6] = *(uint *)(*(int *)(param_1 + 0x54) + param_3 * 4);
    iVar6 = *(int *)(*(int *)(param_1 + 0x54) + param_3 * 4);
    if (iVar6 != 0) {
      *(uint **)(iVar6 + 0x1c) = puVar1;
    }
    *(uint **)(*(int *)(param_1 + 0x54) + param_3 * 4) = puVar1;
    if (*(int *)(param_1 + 100) == 0) {
      *(uint **)(param_1 + 0x60) = puVar1;
      *(uint **)(param_1 + 100) = puVar1;
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x60);
      if (uVar7 != 0) {
        puVar1[4] = uVar7;
        *(uint **)(uVar7 + 0x14) = puVar1;
      }
      *(uint **)(param_1 + 0x60) = puVar1;
    }
    iVar6 = *(int *)(param_1 + 0x5c);
    uVar7 = *(int *)(param_1 + 0x58) + 1;
    *(uint *)(param_1 + 0x58) = uVar7;
    if (((uint)(iVar6 * 3) <= uVar7) && (uVar7 < 100000)) {
      iVar3 = FUN_0c08a9b8(iVar8);
      if (iVar3 != 0) {
        FUN_0c08a8ca(iVar3,iVar6 << 3);
        puVar1 = *(uint **)(param_1 + 0x60);
        for (uVar7 = 0; uVar7 < *(uint *)(param_1 + 0x58); uVar7 = uVar7 + 1) {
          puVar1[6] = 0;
          puVar1[7] = 0;
          uVar5 = iVar6 * 2 - 1U & *puVar1;
          uVar4 = *(uint *)(iVar3 + uVar5 * 4);
          puVar1[6] = uVar4;
          if (uVar4 != 0) {
            *(uint **)(uVar4 + 0x1c) = puVar1;
          }
          *(uint **)(iVar3 + uVar5 * 4) = puVar1;
          puVar1 = (uint *)puVar1[4];
        }
        FUN_0c47784c(iVar8,*(undefined4 *)(param_1 + 0x54));
        *(int *)(param_1 + 0x54) = iVar3;
        *(int *)(param_1 + 0x5c) = iVar6 * 2;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


