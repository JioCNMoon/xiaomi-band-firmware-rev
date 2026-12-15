// FUN_0c9df200 @ 0xc9df200  (thumb)

int FUN_0c9df200(uint param_1,int *param_2,uint param_3,undefined1 *param_4,uint *param_5,
                undefined4 *param_6,byte param_7,uint param_8)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  int iVar14;
  uint uVar15;
  bool bVar16;
  undefined1 *puStack_70;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [2];
  short sStack_42;
  byte bStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uVar13;
  
  uVar6 = (uint)param_7;
  if (3 < param_1) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1);
    FUN_0ca3dfe4(0x2ce24740,0x407,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 * 0xc + 0x2ce24864) == 'N') {
    func_0x0cbbadf0(0,0x2ce18c3d,param_1);
    FUN_0ca3dfe4(0x2ce24740,0x408,0x2ce18c5a);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar5 = *(int *)(param_1 * 0xc + 0x2ce24860);
  if ((*(uint *)(iVar5 + 0x48) & 1) == 0) {
    func_0x0cbbadf0(0,0x2ce18c77,param_1);
    FUN_0ca3dfe4(0x2ce24740,0x409,0x2ce18c95);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_3 == 0) {
    return -1;
  }
  if (0xffe < param_8 - 1) {
    return -2;
  }
  iVar14 = *param_2;
  uVar10 = param_2[1];
  if (iVar14 == 0) {
    return -3;
  }
  if (uVar10 == 0) {
    return -4;
  }
  if (uVar6 == 2) {
    uVar9 = ((param_8 + uVar10) - 1) / param_8;
    if (uVar9 == 1) {
      uVar9 = 2;
    }
    param_8 = (uVar9 + (uVar10 - 1)) / uVar9;
    if (CARRY4(uVar9,uVar10 - 1)) {
      return -7;
    }
  }
  else if (uVar6 == 3) {
    uVar9 = param_3 * (((param_8 + uVar10) - 1) / param_8);
  }
  else if (uVar6 == 1) {
    uVar9 = (((param_8 - 1) + (uVar10 >> 1)) / param_8) * 2;
    param_8 = uVar10 / uVar9;
    if (uVar10 != uVar9 * param_8) {
      return -5;
    }
    if (uVar10 < uVar9) {
      return -6;
    }
  }
  else {
    uVar9 = ((param_8 + uVar10) - 1) / param_8;
  }
  if (param_4 == (undefined1 *)0x0) {
    if (param_5 != (uint *)0x0) {
      if (uVar9 == 1) {
        uVar9 = 0;
      }
      *param_5 = uVar9;
      return 0;
    }
    if (1 < uVar9) {
      return -0xb;
    }
    param_4 = auStack_54;
  }
  else {
    if (uVar9 < 2) {
      param_4 = auStack_54;
      if (param_5 == (uint *)0x0) goto LAB_0c9df33c;
      uVar12 = 0;
    }
    else {
      if (param_5 == (uint *)0x0) {
        return -0xb;
      }
      uVar12 = uVar9;
      if (*param_5 < uVar9) {
        return -0xc;
      }
    }
    *param_5 = uVar12;
  }
LAB_0c9df33c:
  if (*(char *)(param_1 + 0x201284e8) == -1) {
    uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2ce24867);
    uVar12 = *(int *)(iVar5 + 0x34) << 0x1a;
    uVar13 = uVar12 >> 0x1d;
    bVar11 = (byte)(uVar12 >> 0x1d);
    if (uVar13 != 1) {
      bVar11 = (uVar13 == 2) << 1;
    }
    func_0x0cbbb510(auStack_44,0,0x1c);
    uStack_3d = 4;
    uStack_30 = 0xc9df0f1;
    sVar2 = (short)uVar10;
    uStack_3c = 2;
    sStack_42 = sVar2;
    bStack_3e = bVar11;
    uStack_3b = uVar1;
    iStack_34 = iVar14;
    if (param_6 == (undefined4 *)0x0) {
      if (*(int *)(iVar5 + 0x38) << 0x19 < 0) {
        func_0x0cbbadf0(0,0x2ce18cc3,0x2ce24740);
        FUN_0ca3dfe4(0x2ce24740,0x480,0x2ce18d02);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    else {
      uStack_2c = 0xc9df031;
    }
    if (uVar9 == 1) {
      puStack_70 = (undefined1 *)0x0;
      uVar7 = 1;
      puVar4 = param_4;
    }
    else if (uVar6 == 3) {
      uVar12 = 0;
      uVar13 = param_2[1];
      puStack_70 = (undefined1 *)0x0;
      uVar6 = 0;
      do {
        piVar8 = param_2 + uVar6 * 3;
        if ((*(char *)((int)piVar8 + 9) != '\0') && (puStack_70 == (undefined1 *)0x0)) {
          puStack_70 = param_4 + uVar12 * 0x10;
        }
        uVar15 = uVar13;
        if (uVar13 > param_8) {
          piVar8 = (int *)0x0;
          uVar15 = param_8;
        }
        sStack_42 = (short)uVar15;
        if (uVar13 <= param_8) {
          piVar8 = (int *)(uint)*(byte *)(piVar8 + 2);
        }
        iVar14 = FUN_0c9da568(param_4 + uVar12 * 0x10,auStack_44,param_4 + uVar12 * 0x10 + 0x10,
                              piVar8);
        if (iVar14 != 0) goto LAB_0c9df3f0;
        uVar13 = uVar13 - uVar15;
        if (uVar13 == 0) {
          uVar15 = uVar6 + 1;
          if (param_3 <= uVar15) goto LAB_0c9df3f0;
          iStack_34 = param_2[uVar6 * 3 + 3];
          uVar13 = param_2[uVar6 * 3 + 4];
        }
        else {
          iStack_34 = iStack_34 + uVar15;
          uVar15 = uVar6;
        }
        uVar12 = uVar12 + 1;
        uVar6 = uVar15;
      } while (uVar12 < uVar9 - 1);
      uVar7 = (undefined1)param_2[uVar15 * 3 + 2];
      sStack_42 = (short)uVar13;
      puVar4 = param_4 + uVar12 * 0x10;
    }
    else {
      uVar12 = 0;
      puVar4 = param_4;
      do {
        if (uVar6 == 1) {
          bVar16 = uVar12 == (uVar9 >> 1) - 1;
        }
        else {
          bVar16 = uVar6 == 2;
        }
        puStack_70 = puVar4 + 0x10;
        sStack_42 = (short)param_8;
        iVar14 = FUN_0c9da568(puVar4,auStack_44,puStack_70,bVar16);
        if (iVar14 != 0) goto LAB_0c9df3f0;
        uVar12 = uVar12 + 1;
        iStack_34 = iStack_34 + param_8;
        puVar4 = puStack_70;
      } while (uVar12 < uVar9 - 1);
      sStack_42 = sVar2 - (short)uVar12 * (short)param_8;
      if (uVar6 - 1 < 2) {
        puStack_70 = param_4;
      }
      uVar7 = 1;
      if (1 < uVar6 - 1) {
        puStack_70 = (undefined1 *)0x0;
      }
      puVar4 = param_4 + uVar12 * 0x10;
    }
    iVar14 = FUN_0c9da568(puVar4,auStack_44,puStack_70,uVar7);
    if (iVar14 == 0) {
      uVar3 = func_0x0cbbb2f8();
      if (*(char *)(param_1 + 0x201284e8) == -1) {
        iVar14 = FUN_0c9dab30(uVar1,0);
        auStack_44[0] = (undefined1)iVar14;
        if (iVar14 == 0xff) {
          func_0x0cbbae18(uVar3);
          iVar5 = 4;
        }
        else {
          *(undefined1 *)(param_1 + 0x201284e8) = auStack_44[0];
          *(byte *)(param_1 + 0x201284af) = param_7;
          *(uint *)(param_1 * 4 + 0x201284d4) = uVar10;
          if (param_6 != (undefined4 *)0x0) {
            *(undefined4 *)(param_1 * 4 + 0x201284b4) = *param_6;
          }
          *(undefined4 *)(iVar5 + 0x44) = 0x40;
          iVar5 = FUN_0c9da9a0(param_4,auStack_44);
          if (iVar5 != 0) {
            FUN_0c9dac48(*(undefined1 *)(param_1 + 0x201284e8));
            iVar5 = 5;
            *(undefined1 *)(param_1 + 0x201284e8) = 0xff;
          }
          func_0x0cbbae18(uVar3);
        }
      }
      else {
        func_0x0cbbae18();
        iVar5 = 3;
      }
    }
    else {
LAB_0c9df3f0:
      iVar5 = 2;
    }
  }
  else {
    iVar5 = 1;
  }
  return iVar5;
}


