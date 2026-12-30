// FUN_0c4f8010 @ 0xc4f8010  (thumb)

uint * FUN_0c4f8010(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_1 == (uint *)0x0) {
    FUN_0c130d20(3,0x2cbbe2b0,0x2cb7aa24,0x2cd2b904);
  }
  else {
    FUN_0c130d20(6,0x2cbbe2c8,0x2cb7aa24,0x2cd2b904);
    if (*param_1 == 0) {
      uVar5 = 0;
      uVar6 = 0;
    }
    else {
      iVar4 = (int)param_1 + 5;
      uVar3 = 0;
      uVar5 = 0;
      uVar6 = 0;
      do {
        if (*(int *)((int)param_1 + uVar3 * 0x12 + 5) == 0x11) {
          uVar6 = FUN_0c4f7d2c(iVar4);
        }
        if (*(int *)((int)param_1 + uVar3 * 0x12 + 5) == 0x12) {
          uVar5 = FUN_0c4f7d2c(iVar4);
        }
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 0x12;
      } while (uVar3 < *param_1);
    }
    uVar7 = uVar6;
    uVar8 = uVar5;
    FUN_0c130d20(3,0x2cbbe2e8,0x2cb7aa24,0x2cd2b904,uVar6,uVar5);
    puVar1 = (uint *)FUN_0c4f5f4a(param_2);
    if (puVar1 == (uint *)0x0) {
      FUN_0c130d20(3,0x2cbbe30c,0x2cb7aa24,0x2cd2b904,uVar7,uVar8);
    }
    else {
      iVar4 = FUN_0c4f5ce8(param_2);
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2cbbe328,0x2cb7aa24,0x2cd2b904,param_2,uVar8);
        param_1 = puVar1;
      }
      else {
        *(undefined4 *)(iVar4 + 4) = 0x3a;
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined4 *)(iVar4 + 0xc) = 2;
        uVar3 = *puVar1;
        if (uVar3 != 0) {
          uVar2 = 0;
          do {
            iVar4 = *(int *)((int)puVar1 + uVar2 * 0x12 + 5);
            if (iVar4 == 0x11) {
              *(char *)((int)puVar1 + uVar2 * 0x12 + 10) = (char)uVar6;
            }
            else if (iVar4 == 0x12) {
              *(char *)((int)puVar1 + uVar2 * 0x12 + 10) = (char)uVar5;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 != uVar3);
        }
        FUN_0c4f75d8(param_1);
        param_1 = puVar1;
      }
    }
  }
  return param_1;
}


