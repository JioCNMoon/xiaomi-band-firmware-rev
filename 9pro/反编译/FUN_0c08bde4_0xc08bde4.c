//  @ 0xc08bde4  (thumb)

undefined4 FUN_0c08bde4(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1[8] + 0x2c);
  if (piVar7[9] == 0) {
    iVar1 = func_0x0c08a9b8(*piVar7 + 4,0x80);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    func_0x0c08a8ca(iVar1,0x80);
    piVar7[6] = iVar1;
    piVar7[10] = 0x20;
  }
  uVar5 = piVar7[10] - 1U & *param_1;
  param_1[0x14] = *(uint *)(piVar7[6] + uVar5 * 4);
  iVar1 = *(int *)(piVar7[6] + uVar5 * 4);
  if (iVar1 != 0) {
    *(uint **)(iVar1 + 0x54) = param_1;
  }
  *(uint **)(piVar7[6] + uVar5 * 4) = param_1;
  if (piVar7[8] == 0) {
    piVar7[7] = (int)param_1;
    piVar7[8] = (int)param_1;
  }
  else {
    uVar5 = piVar7[7];
    if (uVar5 != 0) {
      param_1[0x12] = uVar5;
      *(uint **)(uVar5 + 0x4c) = param_1;
    }
    piVar7[7] = (int)param_1;
  }
  iVar1 = piVar7[10];
  uVar5 = piVar7[9] + 1;
  piVar7[9] = uVar5;
  if (((uint)(iVar1 * 3) <= uVar5) && (uVar5 < 100000)) {
    iVar2 = func_0x0c08a9b8(*piVar7 + 4);
    if (iVar2 != 0) {
      func_0x0c08a8ca(iVar2,iVar1 << 3);
      puVar6 = (uint *)piVar7[7];
      for (uVar5 = 0; uVar5 < (uint)piVar7[9]; uVar5 = uVar5 + 1) {
        puVar6[0x14] = 0;
        puVar6[0x15] = 0;
        uVar4 = iVar1 * 2 - 1U & *puVar6;
        uVar3 = *(uint *)(iVar2 + uVar4 * 4);
        puVar6[0x14] = uVar3;
        if (uVar3 != 0) {
          *(uint **)(uVar3 + 0x54) = puVar6;
        }
        *(uint **)(iVar2 + uVar4 * 4) = puVar6;
        puVar6 = (uint *)puVar6[0x12];
      }
      func_0x0c47784c(*piVar7 + 4,piVar7[6]);
      piVar7[6] = iVar2;
      piVar7[10] = iVar1 * 2;
    }
  }
  return 0;
}


