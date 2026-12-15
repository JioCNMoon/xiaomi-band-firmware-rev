// FUN_0c170bb8 @ 0xc170bb8  (thumb)

undefined4 FUN_0c170bb8(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iStack_58;
  int iStack_4c;
  undefined4 uStack_34;
  
  iVar1 = FUN_0c182d54();
  if (iVar1 == 0) {
    FUN_0c175ce8(3,0x2cbdfa68,0xdd,0x2cd8615c,0x2cbdfaa4);
    return 0;
  }
  FUN_0c146c64(iVar1,0);
  FUN_0c174cec((uint)*(uint3 *)(param_1 + 0x97),0xff);
  FUN_0c182cfc(param_1,0);
  FUN_0c174cec(*(undefined4 *)(param_1 + 0x94),0xff);
  FUN_0c182cfc(param_1,1);
  FUN_0c1717f0(iVar1);
  FUN_0c13fc14(param_1);
  if (0xf4e < param_3) {
    return 0;
  }
  iVar2 = func_0x0c195cfc(1,param_3);
  if (*(int *)(param_1 + 0x9c) == 0) {
    iVar16 = 0;
    iVar3 = iVar2;
  }
  else {
    uVar15 = (uint)*(ushort *)(iVar1 + 4);
    if (0x24 < iVar2 - 1U) {
      return 0;
    }
    iVar10 = iVar2 + 3;
    iVar16 = 0;
    iVar3 = iVar2;
    uVar17 = uVar15;
    do {
      iVar19 = iVar3 + 1;
      iVar8 = func_0x0c19613c(iVar19);
      uVar13 = uVar15 - iVar8 * ((int)uVar15 / iVar8);
      if ((int)uVar13 < (int)uVar17) {
        uVar17 = uVar13;
        iVar16 = (int)uVar15 / iVar8;
        iVar2 = iVar3;
      }
    } while ((iVar19 != iVar10) && (iVar3 = iVar19, iVar19 != 0x26));
    if (iVar2 < 1) {
      return 0;
    }
    iVar3 = iVar16;
    if (*(int *)(param_1 + 0x9c) == 0) goto LAB_0c170c50;
  }
  if (iVar3 < 1) {
    return 0;
  }
LAB_0c170c50:
  iVar3 = func_0x0c19613c(iVar2);
  if (0 < iVar3) {
    if (*(int *)(param_1 + 0x9c) == 0) {
      iVar16 = (int)(uint)*(ushort *)(iVar1 + 4) / iVar3;
    }
    iVar10 = iVar2 * 4 + 0x11;
    iVar10 = (iVar10 * iVar10 + 7 >> 3) + 1;
    uVar4 = FUN_0c17a2c4(iVar10);
    uVar5 = FUN_0c17a2c4(iVar10);
    FUN_0c17a1e8(uVar5,param_2,param_3);
    iVar2 = func_0x0c195e3c(uVar5,param_3,uVar4,1,iVar2,iVar2,0xffffffff,1);
    if (iVar2 != 0) {
      uVar6 = FUN_0c143e98(param_1);
      FUN_0c14546c(uVar6,0);
      iVar19 = iVar3 * iVar16;
      uVar15 = (uint)uStack_34 >> 0x10;
      uVar17 = (uint)*(ushort *)(iVar1 + 8);
      uStack_34 = CONCAT22((ushort)uVar15 & 0xff00,1);
      iVar10 = (int)((uint)*(ushort *)(iVar1 + 4) - iVar19) / 2;
      iVar8 = *(int *)(iVar1 + 0x10) + 8;
      if (*(char *)(param_1 + 0xa0) == '\x02') {
        FUN_0c1707ac(iVar3,iVar16,uVar4,iVar10,iVar1,iVar8);
        uVar6 = FUN_0c143e98(param_1);
        FUN_0c14546c(uVar6,1);
        FUN_0c17a334(uVar4);
        FUN_0c17a334(uVar5);
      }
      else {
        iVar3 = iVar19 + iVar10;
        if (iVar10 < iVar3) {
          iStack_58 = *(int *)(iVar1 + 0x10) + iVar10 * uVar17 + uVar17 + 8;
          iStack_4c = iVar10 * uVar17;
          iVar1 = iVar10;
          do {
            iVar11 = 0;
            uVar15 = 0;
            uVar13 = 0;
            iVar14 = 0;
            do {
              while( true ) {
                uVar18 = iVar10 + iVar11;
                iVar7 = func_0x0c195f34(uVar4,iVar11 / iVar16,(iVar1 - iVar10) / iVar16);
                if ((iVar14 != 0) || ((uVar18 & 7) == 0)) break;
                if (iVar7 != 0) {
                  FUN_0c182c04(param_1,uVar18,iVar1,uStack_34,0xff);
                }
LAB_0c170d4e:
                bVar12 = (byte)uVar13;
                iVar11 = iVar11 + 1;
                if (iVar11 == iVar19) goto LAB_0c170d90;
              }
              uVar9 = 7 - uVar15;
              uVar15 = uVar15 + 1 & 0xff;
              if (iVar7 == 0) {
                uVar13 = 1 << (uVar9 & 0xff) & 0xffU | uVar13;
              }
              bVar12 = (byte)uVar13;
              iVar14 = iVar2;
              if (uVar15 == 8) {
                *(byte *)(iVar8 + ((int)uVar18 >> 3) + iStack_4c) = ~bVar12;
                uVar13 = 0;
                uVar15 = uVar13;
                goto LAB_0c170d4e;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 != iVar19);
LAB_0c170d90:
            if (uVar15 != 0) {
              *(byte *)(iVar8 + (iVar3 >> 3) + iStack_4c) =
                   (byte)(-1 << (8 - uVar15 & 0xff)) & ~bVar12;
            }
            if (1 < iVar16) {
              iVar11 = 1;
              iVar14 = iStack_58;
              do {
                iVar11 = iVar11 + 1;
                FUN_0c17a1e8(iVar14,iVar8 + iStack_4c,uVar17);
                iVar14 = iVar14 + uVar17;
              } while (iVar16 != iVar11);
            }
            iVar1 = iVar1 + iVar16;
            iStack_58 = iStack_58 + uVar17 * iVar16;
            iStack_4c = iStack_4c + uVar17 * iVar16;
          } while (iVar1 < iVar3);
        }
        uVar6 = FUN_0c143e98(param_1);
        FUN_0c14546c(uVar6,1);
        FUN_0c17a334(uVar4);
        FUN_0c17a334(uVar5);
      }
      return 1;
    }
    FUN_0c17a334(uVar4);
    FUN_0c17a334(uVar5);
  }
  return 0;
}


