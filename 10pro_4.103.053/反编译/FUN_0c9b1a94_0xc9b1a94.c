// FUN_0c9b1a94 @ 0xc9b1a94  (thumb)

undefined4 * FUN_0c9b1a94(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (0xd3 < param_1) {
    if (0xfffffffb < param_1) {
      puVar2 = (undefined4 *)FUN_0ca47fd4();
      iVar6 = puVar2[10];
      *puVar2 = 0x2ce12b6c;
      while (iVar6 != 0) {
        iVar6 = iVar6 + -1;
        (**(code **)(puVar2[8] + iVar6 * 4))(0,puVar2,*(undefined4 *)(puVar2[9] + iVar6 * 4));
      }
      FUN_0c9b60ec(puVar2 + 7);
      FUN_0ca57f88(puVar2[8]);
      FUN_0ca57f88(puVar2[9]);
      FUN_0ca57f88(puVar2[0xc]);
      FUN_0ca57f88(puVar2[0xf]);
      return puVar2;
    }
    uVar4 = 0x30;
    uVar3 = param_1 / 0xd2;
    iVar6 = 0x2ce129e4;
    do {
      uVar5 = uVar4 >> 1;
      if (*(uint *)(iVar6 + uVar5 * 4) < param_1 % 0xd2) {
        iVar6 = iVar6 + uVar5 * 4 + 4;
        uVar5 = uVar4 - (uVar5 + 1);
      }
      uVar4 = uVar5;
    } while (uVar4 != 0);
    iVar6 = iVar6 + -0x2ce129e4 >> 2;
    puVar2 = (undefined4 *)(uVar3 * 0xd2 + *(int *)(iVar6 * 4 + 0x2ce129e4));
    do {
      puVar7 = (uint *)0x2ce12ab4;
      do {
        puVar7 = puVar7 + 1;
        uVar4 = *puVar7;
        if ((uint)puVar2 / uVar4 < uVar4) {
          return puVar2;
        }
        if (((uint)puVar2 / uVar4) * uVar4 - (int)puVar2 == 0) goto LAB_0c9b1b36;
      } while (puVar7 != (uint *)0x2ce12b5c);
      if (puVar2 < (undefined4 *)0xade9) {
        return puVar2;
      }
      if (0x13698df < (uint)((int)puVar2 * 0x6e68575b)) {
        if (puVar2 < (undefined4 *)0xbec9) {
          return puVar2;
        }
        if (0x1288b01 < (uint)((int)puVar2 * 0x74fed775)) {
          if (puVar2 < (undefined4 *)0xc241) {
            return puVar2;
          }
          if (0x125e227 < (uint)((int)puVar2 * -0x24bc44e1)) {
            uStack_34 = 0x1a3;
            uStack_30 = 0x1af;
            uStack_2c = 0x1b1;
            uVar9 = 0x191;
            uVar11 = 0x193;
            uVar10 = 0x197;
            uVar5 = 0xe3;
            uVar4 = 0xd3;
            uStack_38 = 0x199;
            do {
              if ((uint)puVar2 / uVar5 < uVar5) {
                return puVar2;
              }
              if (uVar5 * ((uint)puVar2 / uVar5) - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x12;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x16;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x1c;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x1e;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x24;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x28;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x2a;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x2e;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x34;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x3a;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x3c;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x42;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x46;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x48;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x4e;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x52;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x58;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x60;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 100;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x66;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x6a;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x6c;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x70;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x78;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x7e;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x82;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x88;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x8a;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x8e;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x94;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x96;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0x9c;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0xa2;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0xa6;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0xa8;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0xac;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0xb2;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0xb4;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              uVar8 = uVar4 + 0xba;
              if ((uint)puVar2 / uVar8 < uVar8) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar8) * uVar8 - (int)puVar2 == 0) break;
              if ((uint)puVar2 / uVar9 < uVar9) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar9) * uVar9 - (int)puVar2 == 0) break;
              if ((uint)puVar2 / uVar11 < uVar11) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar11) * uVar11 - (int)puVar2 == 0) break;
              if ((uint)puVar2 / uVar10 < uVar10) {
                return puVar2;
              }
              if (((uint)puVar2 / uVar10) * uVar10 - (int)puVar2 == 0) break;
              if ((uint)puVar2 / uStack_38 < uStack_38) {
                return puVar2;
              }
              if (uStack_38 * ((uint)puVar2 / uStack_38) - (int)puVar2 == 0) break;
              if ((uint)puVar2 / uStack_34 < uStack_34) {
                return puVar2;
              }
              if (uStack_34 * ((uint)puVar2 / uStack_34) - (int)puVar2 == 0) break;
              uVar4 = uVar4 + 0xd2;
              if ((uint)puVar2 / uVar4 < uVar4) {
                return puVar2;
              }
              if (uVar4 * ((uint)puVar2 / uVar4) - (int)puVar2 == 0) break;
              if ((uint)puVar2 / uStack_30 < uStack_30) {
                return puVar2;
              }
              if (uStack_30 * ((uint)puVar2 / uStack_30) - (int)puVar2 == 0) break;
              if ((uint)puVar2 / uStack_2c < uStack_2c) {
                return puVar2;
              }
              iVar1 = uStack_2c * ((uint)puVar2 / uStack_2c);
              uStack_30 = uStack_30 + 0xd2;
              uVar5 = uVar5 + 0xd2;
              uStack_34 = uStack_34 + 0xd2;
              uVar10 = uVar10 + 0xd2;
              uStack_38 = uStack_38 + 0xd2;
              uVar11 = uVar11 + 0xd2;
              uStack_2c = uStack_2c + 0xd2;
              uVar9 = uVar9 + 0xd2;
            } while (iVar1 - (int)puVar2 != 0);
          }
        }
      }
LAB_0c9b1b36:
      iVar6 = iVar6 + 1;
      if (iVar6 == 0x30) {
        iVar1 = 1;
        uVar3 = uVar3 + 1;
        iVar6 = 0;
      }
      else {
        iVar1 = *(int *)(iVar6 * 4 + 0x2ce129e4);
      }
      puVar2 = (undefined4 *)(uVar3 * 0xd2 + iVar1);
    } while( true );
  }
  puVar2 = (undefined4 *)0x2ce12aa4;
  uVar4 = 0x30;
  while (uVar3 = uVar4, uVar3 != 0) {
    while (uVar4 = uVar3 >> 1, (uint)puVar2[uVar4] < param_1) {
      uVar3 = uVar3 - (uVar4 + 1);
      puVar2 = puVar2 + uVar4 + 1;
      if (uVar3 == 0) goto LAB_0c9b1ac2;
    }
  }
LAB_0c9b1ac2:
  return (undefined4 *)*puVar2;
}


