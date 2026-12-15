// FUN_0c1be55c @ 0xc1be55c  (thumb)

uint FUN_0c1be55c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  
  puVar3 = (uint *)FUN_0c19df0c(param_1,0xfff0b9d5);
  uVar7 = *puVar3;
  puVar3[6] = param_1;
  if (uVar7 <= puVar3[4]) {
    puVar8 = puVar3 + 3;
    do {
      *(undefined1 *)(puVar3 + 8) = 0;
      uVar4 = FUN_0c1bda58(puVar8,uVar7,puVar3[1]);
      if ((uVar4 != 0) && (puVar3[2] != uVar4)) {
        puVar3[2] = uVar4;
        *puVar3 = uVar4;
        uVar5 = (uint)(byte)puVar3[8];
        uVar1 = puVar3[6];
        if (uVar5 == 0) {
          if (uVar7 == 0) {
            FUN_0c1a01a4(uVar1,0,0x2cbbe740);
            return 0;
          }
          FUN_0c1a01a4(uVar1,1,0x2cbbe740);
          uVar5 = 1;
        }
        else {
          FUN_0c1a01a4(uVar1,uVar5,0x2cbbe740);
        }
        if (uVar4 - uVar7 != 0xfffffffe) {
          uVar1 = 0;
          goto LAB_0c1bd70e;
        }
        uVar7 = 0;
        goto LAB_0c1bd67c;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 <= puVar3[4]);
  }
  return 0;
LAB_0c1bd67c:
  uVar4 = uVar7 + 1;
  if ((int)uVar7 < (int)(uint)(byte)puVar3[8]) {
    uVar1 = puVar8[7];
    uVar7 = puVar3[6];
    uVar9 = puVar8[6];
    if (uVar1 == 0xffffffff) {
      FUN_0c19fbac(uVar7,0x2cbbe754);
      uVar7 = puVar3[6];
    }
    else if (uVar1 == 0xfffffffe) {
      FUN_0c19e0f0();
      goto joined_r0x0c1bd6a2;
    }
    FUN_0c19e110(uVar7,uVar9,uVar1);
  }
  else if (uVar7 != 0) {
    FUN_0c19fbac(puVar3[6],0x2cbbe768,uVar4);
  }
joined_r0x0c1bd6a2:
  puVar8 = puVar8 + 2;
  uVar7 = uVar4;
  if (uVar5 == uVar4) {
    return uVar5;
  }
  goto LAB_0c1bd67c;
LAB_0c1bd70e:
  uVar9 = uVar1 + 1;
  if ((int)uVar1 < (int)(uint)(byte)puVar3[8]) {
    uVar6 = puVar8[6];
    uVar1 = puVar8[7];
    uVar2 = puVar3[6];
    if (uVar1 == 0xffffffff) {
      FUN_0c19fbac(uVar2,0x2cbbe754);
      uVar2 = puVar3[6];
      goto LAB_0c1bd700;
    }
    if (uVar1 != 0xfffffffe) goto LAB_0c1bd700;
    FUN_0c19e0f0();
  }
  else {
    if (uVar1 != 0) {
      FUN_0c19fbac(puVar3[6],0x2cbbe768,uVar9);
    }
    uVar2 = puVar3[6];
    uVar1 = uVar4 - uVar7;
    uVar6 = uVar7;
LAB_0c1bd700:
    FUN_0c19e110(uVar2,uVar6,uVar1);
  }
  puVar8 = puVar8 + 2;
  uVar1 = uVar9;
  if (uVar5 == uVar9) {
    return uVar5;
  }
  goto LAB_0c1bd70e;
}


