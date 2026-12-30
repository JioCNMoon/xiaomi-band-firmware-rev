// FUN_0c07c8dc @ 0xc07c8dc  (thumb)

uint FUN_0c07c8dc(uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  if (param_1 < 0xd4) {
    puVar1 = (uint *)0x2c5e9c60;
    uVar5 = 0x30;
    while (uVar7 = uVar5, uVar7 != 0) {
      uVar5 = uVar7 >> 1;
      if (puVar1[uVar5] < param_1) {
        puVar1 = puVar1 + uVar5 + 1;
        uVar5 = uVar7 - (uVar5 + 1);
      }
    }
    return *puVar1;
  }
  if (0xfffffffb < param_1) {
    param_1 = FUN_0c064b80();
  }
  uVar7 = param_1 / 0xd2;
  iVar4 = 0x2c5e9d20;
  uVar5 = 0x30;
  while (uVar6 = uVar5, uVar6 != 0) {
    uVar5 = uVar6 >> 1;
    if (*(uint *)(iVar4 + uVar5 * 4) < param_1 % 0xd2) {
      iVar4 = iVar4 + uVar5 * 4 + 4;
      uVar5 = uVar6 - (uVar5 + 1);
    }
  }
  iVar4 = iVar4 + -0x2c5e9d20 >> 2;
  uVar5 = uVar7 * 0xd2 + *(int *)(iVar4 * 4 + 0x2c5e9d20);
  do {
    iVar2 = 5;
    do {
      uVar6 = *(uint *)(iVar2 * 4 + 0x2c5e9c60);
      if (uVar5 / uVar6 < uVar6) {
        return uVar5;
      }
      if ((uVar5 / uVar6) * uVar6 - uVar5 == 0) goto LAB_0c07cde4;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x2f);
    uVar6 = 0xd3;
    while( true ) {
      if (uVar5 / uVar6 < uVar6) {
        return uVar5;
      }
      if (uVar6 * (uVar5 / uVar6) - uVar5 == 0) break;
      uVar3 = uVar6 + 10;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xc;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x10;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x12;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x16;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x1c;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x1e;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x24;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x28;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x2a;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x2e;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x34;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x3a;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x3c;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x42;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x46;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x48;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x4e;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x52;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x58;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x60;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 100;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x66;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x6a;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x6c;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x70;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x78;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x7e;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x82;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x88;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x8a;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x8e;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x94;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x96;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0x9c;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xa2;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xa6;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xa8;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xac;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xb2;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xb4;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xba;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xbe;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xc0;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xc4;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xc6;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar3 = uVar6 + 0xd0;
      if (uVar5 / uVar3 < uVar3) {
        return uVar5;
      }
      if ((uVar5 / uVar3) * uVar3 - uVar5 == 0) break;
      uVar6 = uVar6 + 0xd2;
    }
LAB_0c07cde4:
    iVar4 = iVar4 + 1;
    bVar8 = iVar4 == 0x30;
    if (bVar8) {
      iVar4 = 0;
    }
    if (bVar8) {
      uVar7 = uVar7 + 1;
    }
    uVar5 = uVar7 * 0xd2 + *(int *)(iVar4 * 4 + 0x2c5e9d20);
  } while( true );
}


