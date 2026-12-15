// FUN_0c5e05f4 @ 0xc5e05f4  (thumb)

void FUN_0c5e05f4(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  
  if (param_2 == 0x2cd93e0c) {
    iVar8 = *(int *)(param_1 + 0x28);
    if (iVar8 == 0) {
      uVar5 = 0x2cc3dc78;
      goto LAB_0c5e0884;
    }
    uVar11 = FUN_0ca9dd58(*param_4,param_4[1],1000,0);
    FUN_0cb13bf4(param_4[2],param_4[3],param_4[4],&uStack_70,*(undefined4 *)(iVar8 + 4),(int)uVar11,
                 (int)((ulonglong)uVar11 >> 0x20));
    if (uStack_60 < 0x10000) goto LAB_0c5e0674;
    uVar5 = 0x2cc3dc88;
  }
  else {
    if (param_2 != 0x2cd93edc) {
      return;
    }
    iVar8 = *(int *)(param_1 + 0x28);
    if (iVar8 == 0) {
      uVar5 = 0x2cc3dcc0;
LAB_0c5e0884:
      uVar3 = 3;
      goto FUN_0ca4ef40;
    }
    uVar11 = FUN_0ca9dd58(*param_4,param_4[1],1000,0);
    FUN_0cb13bf4(param_4[2],param_4[3],param_4[4],&uStack_70,*(undefined4 *)(iVar8 + 4),(int)uVar11,
                 (int)((ulonglong)uVar11 >> 0x20));
    if (uStack_60 < 0x10000) {
LAB_0c5e0674:
      uVar17 = uStack_60;
      iVar16 = iStack_64;
      iVar15 = iStack_68;
      iVar8 = iStack_6c;
      uVar9 = (uint)(byte)uStack_70;
      iVar6 = *(int *)(param_1 + 0x28);
      if ((((*(byte *)(iVar6 + 0xc) != uVar9) || (*(int *)(iVar6 + 0x10) != iStack_6c)) ||
          (*(int *)(iVar6 + 0x14) != iStack_68)) ||
         ((*(int *)(iVar6 + 0x18) != iStack_64 || (*(uint *)(iVar6 + 0x1c) != uStack_60)))) {
        uStack_58 = 0;
        iStack_54 = 0;
        iStack_50 = 0;
        iStack_4c = 0;
        FUN_0ca61a5c(1,&uStack_58);
        uVar1 = uStack_58 * 0x3e01;
        iVar6 = iStack_54 +
                ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
                 (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
        uVar2 = iStack_50 / 1000;
        uVar4 = uStack_58 * 0xf8040;
        bVar10 = CARRY4(uStack_58 * 999999,uStack_58);
        uVar7 = uStack_58 * 1000000;
        uStack_58 = uVar7 + uVar2;
        iStack_54 = iStack_54 +
                    (((iVar6 * 0x40 | uVar1 >> 0x1a) - iVar6) - (uint)(uVar4 < uVar1)) +
                    (uint)bVar10 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
        iVar6 = *(int *)(param_1 + 0x28);
        iStack_50 = CONCAT22(iStack_50._2_2_,*(undefined2 *)(iVar6 + 8));
        iStack_48 = iVar15;
        iStack_4c = iVar8;
        iStack_44 = iVar16;
        uStack_40 = uVar17;
        *(undefined4 *)(iVar6 + 0xc) = uStack_70;
        *(int *)(iVar6 + 0x10) = iStack_6c;
        *(int *)(iVar6 + 0x14) = iStack_68;
        *(int *)(iVar6 + 0x18) = iStack_64;
        *(uint *)(iVar6 + 0x1c) = uStack_60;
        FUN_0c287554(**(undefined4 **)(param_1 + 0x28),&uStack_58,uRam2cdbc260);
      }
      uStack_58 = 0;
      iStack_54 = 0;
      iStack_50 = 0;
      iStack_4c = 0;
      FUN_0ca61a5c(1,&uStack_58);
      uVar2 = iStack_50 / 1000000;
      uVar1 = uStack_58 * 0x7d;
      iVar6 = iStack_54 +
              ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
               (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_58 * 0x7c,uStack_58);
      uVar7 = uStack_58 * 1000;
      uVar11 = FUN_0ca9d35c(param_4[4]);
      uVar12 = FUN_0ca9d35c(param_4[3]);
      uVar13 = FUN_0ca9d35c(param_4[2]);
      uVar14 = FUN_0ca9dd58(*param_4,param_4[1],1000,0);
      FUN_0c5a24ac(param_1,0,0x2cc3dc98,(int)uVar14,uVar7 + uVar2,
                   (iVar6 * 8 | uVar1 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar7,uVar2),
                   uVar14,uVar13,uVar12,uVar11,uVar9,iVar8,iVar15,iVar16,uVar17);
      return;
    }
    uVar5 = 0x2cc3dcd4;
  }
  uVar3 = 4;
FUN_0ca4ef40:
  iVar8 = FUN_0ca4efc4();
  if (iVar8 != 0) {
    FUN_0c9fbb04(uVar3,0,uVar5,&stack0xffffffdc);
  }
  return;
}


