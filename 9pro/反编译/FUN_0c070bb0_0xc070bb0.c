// FUN_0c070bb0 @ 0xc070bb0  (thumb)

uint FUN_0c070bb0(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uVar7;
  
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar12 = *(undefined4 **)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x14c) = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  do {
    if (puVar12 == (undefined4 *)0x0) {
      uVar8 = param_2;
      if (param_2 < 0xc) {
        uVar8 = 0xc;
      }
      uVar10 = uVar8 + 0xb & 0xfffffff8;
      if (uVar10 < uVar8) {
        return 0;
      }
      iVar2 = FUN_0c07053c(param_1);
      if (iVar2 < 0) {
        uVar7 = 0xa2;
        uVar4 = 0;
      }
      else {
        iVar2 = FUN_0c06f524(uVar10);
        uVar8 = *(uint *)(param_1 + iVar2 * 0x10 + 0x24);
        do {
          uVar9 = uVar8;
          param_2 = uVar9;
          if (uVar9 == 0) goto LAB_0c070c26;
          if (*(uint *)(*(int *)(uVar9 + 0xc) + 8) != uVar9) {
            uVar4 = 0;
            uVar7 = 0xaf;
            goto LAB_0c070c00;
          }
          uVar8 = *(uint *)(uVar9 + 8);
          uVar5 = *(uint *)(uVar9 + 4) & 0xfffffffc;
        } while (uVar5 < uVar10);
        *(uint *)(*(int *)(uVar9 + 0xc) + 8) = uVar8;
        if (uVar8 != 0) {
          *(undefined4 *)(uVar8 + 0xc) = *(undefined4 *)(uVar9 + 0xc);
        }
        puVar3 = (uint *)(uVar9 + uVar5);
        if (((puVar3[1] & 3) == 3) && (*(uint *)(uVar9 + uVar5) == uVar5)) {
          uVar5 = uVar5 - uVar10;
          if (uVar5 < 0x10) {
            puVar3[1] = puVar3[1] & 0xfffffffd;
          }
          else {
            *(uint *)(uVar9 + uVar10 + 4) = uVar5;
            *(uint *)(uVar9 + 4) = *(uint *)(uVar9 + 4) & 3 | uVar10;
            *puVar3 = uVar5;
            FUN_0c06f550(param_1);
          }
          param_2 = uVar9 + 8;
          *(uint *)(uVar9 + 4) = *(uint *)(uVar9 + 4) | 1;
          if ((*(uint *)(param_1 + 0x14) < param_2) && (param_2 < *(uint *)(param_1 + 0x18))) {
LAB_0c070c26:
            FUN_0c070584(param_1);
            if (param_2 == 0) {
              if ((iRam200b0d44 != param_1) && (iRam200b0840 != param_1)) {
                return 0;
              }
              uStack_34 = 0xfffffffd;
              FUN_0c06b0e8(4,0x2c5e5c90,0x2c5e6e20,uVar10);
              FUN_0c070900(&uStack_30,param_1);
              FUN_0c06b0e8(4,0x2c5e5cba,0x2c5e6e20,uStack_30,uStack_20,uStack_1c,uStack_24,uStack_28
                           ,uStack_2c);
              FUN_0c06b0e8(4,0x2c5e5cfa,0x2c5e6e20);
              uStack_34 = 0xfffffffe;
              FUN_0c070b14(param_1,&uStack_34);
              uVar7 = 0x136;
              uVar4 = 0x2c5d8d27;
            }
            else {
              if ((param_2 & 7) == 0) {
                return param_2;
              }
              uVar4 = 0;
              uVar7 = 0x13b;
            }
          }
          else {
            uVar4 = 0;
            uVar7 = 0x100;
          }
        }
        else {
          uVar4 = 0;
          uVar7 = 0xd0;
        }
      }
LAB_0c070c00:
      FUN_0c064b8a(0x2c5e5c7c,uVar7,uVar4);
    }
    puVar11 = (undefined4 *)*puVar12;
    FUN_0c07066c(param_1,puVar12);
    puVar12 = puVar11;
  } while( true );
}


