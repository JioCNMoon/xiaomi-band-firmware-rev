// FUN_0c1d4284 @ 0xc1d4284  (thumb)

void FUN_0c1d4284(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int *piVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  short sStack_d8;
  short sStack_cc;
  short sStack_ca;
  short sStack_c8;
  short sStack_c6;
  short sStack_c4;
  short sStack_c2;
  short sStack_c0;
  short sStack_be;
  short sStack_bc;
  short sStack_ba;
  undefined1 auStack_b8 [4];
  short sStack_b4;
  undefined1 auStack_ac [16];
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  short sStack_80;
  short sStack_7e;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  short *psStack_4c;
  short *psStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_30;
  
  piVar9 = (int *)FUN_0c1d2110(param_1,param_3);
  if ((1 < (*(ushort *)(piVar9 + 2) & 0x7fff)) &&
     ((*(char *)((int)piVar9 + 9) < '\0' || (*piVar9 != 0)))) {
    sVar6 = FUN_0c1ba6ac(param_1,0);
    sVar7 = FUN_0c1ba18c(param_1,0);
    iVar10 = FUN_0c1bb024(param_1);
    uVar2 = *(ushort *)(param_1 + 0x86);
    sVar1 = *(short *)(param_1 + 0x16);
    sVar8 = FUN_0c1bbd02(param_1);
    if (param_3 == 0) {
      sStack_d8 = FUN_0c1ba2b8();
      sVar3 = *(short *)(param_1 + 0x14);
    }
    else {
      sStack_d8 = FUN_0c1ba2c6(param_1,0x60000);
      sVar3 = *(short *)(param_1 + 0x18);
    }
    sVar5 = (short)*piVar9;
    sVar4 = *(short *)((int)piVar9 + 2);
    if (param_3 == 1) {
      sVar5 = -sVar5;
      sVar4 = -sVar4;
    }
    FUN_0c1c3e60(auStack_b8);
    FUN_0c1bac18(param_1,0x60000,auStack_b8);
    FUN_0c1c3e1c(auStack_9c);
    FUN_0c1baae4(param_1,0x60000,auStack_9c);
    FUN_0c1bf0b8(auStack_70,param_2);
    puStack_5c = auStack_9c;
    uVar12 = (*(ushort *)((int)piVar9 + 6) & 0x7fff) * ((*(ushort *)(piVar9 + 2) & 0x7fff) - 1);
    sVar11 = sVar3 + -1;
    if (param_3 != 0) {
      sVar11 = sVar3 + 1;
    }
    uStack_6c = 0x2c6833d0;
    uVar15 = 0;
    uStack_68 = 6;
    iVar13 = param_1 + param_3 * 2;
    uStack_3c = 0x60000;
    puStack_58 = auStack_b8;
    iStack_38 = param_3;
    do {
      sStack_ca = (short)((uVar15 * (((int)((uint)uVar2 * iVar10 * 0x100) >> 0x10) - (int)sStack_b4)
                          ) / uVar12) + ((sVar7 + sVar6 + sVar1) - sVar8);
      uVar14 = *(ushort *)((int)piVar9 + 6) & 0x7fff;
      bVar16 = uVar15 != uVar14 * (uVar15 / uVar14);
      sStack_cc = sVar4;
      if (!bVar16) {
        sStack_cc = sVar5;
      }
      sStack_cc = sVar11 - sStack_cc;
      psStack_4c = &sStack_c8;
      psStack_48 = &sStack_cc;
      sStack_c8 = sVar11;
      sStack_c6 = sStack_ca;
      uStack_30 = FUN_0c1d8286(uVar12 - uVar15,0,uVar12,(int)*(short *)(iVar13 + 0x6c),
                               (int)*(short *)(iVar13 + 0x70));
      if ((bVar16) || (-1 < *(char *)((int)piVar9 + 9))) {
        puStack_44 = (undefined1 *)0x0;
        uStack_40 = 0;
        puStack_5c = (undefined1 *)0x0;
        FUN_0c1c0ad4(param_1,0x1b,auStack_70,uStack_30);
      }
      else {
        FUN_0c068350(auStack_ac,0x10,0x2c683dc1);
        puStack_5c = auStack_9c;
        uStack_40 = 0x10;
        puStack_44 = auStack_ac;
        FUN_0c1c0ad4(param_1,0x1b,auStack_70);
        FUN_0c1d9f40(&sStack_c4,puStack_44,uStack_98,(int)sStack_7e,(int)sStack_80,0x1fff,0);
        sStack_ba = (short)((uint)(((int)sStack_c2 - ((int)sStack_c2 >> 0x1f)) * 0x8000) >> 0x10);
        sStack_be = sStack_ca - sStack_ba;
        sStack_ba = sStack_ca + sStack_ba;
        if (param_3 == 0) {
          sStack_c0 = (sStack_cc - sStack_c4) - sStack_d8;
          sStack_bc = sStack_cc - sStack_d8;
        }
        else {
          sStack_c0 = sStack_cc + sStack_d8;
          sStack_bc = sStack_d8 + sStack_cc + sStack_c4;
        }
        if ((*(short *)(param_1 + 0x16) <= sStack_ba) && (sStack_be <= *(short *)(param_1 + 0x1a)))
        {
          FUN_0c1c5d14(param_2,auStack_9c,&sStack_c0,puStack_44,0);
        }
      }
      if (((int)*(short *)(param_1 + 0x16) <= (int)sStack_c6 + (int)sStack_b4 / 2) &&
         ((int)sStack_ca - (int)sStack_b4 / 2 <= (int)*(short *)(param_1 + 0x1a))) {
        disconnect_all_devices(param_2,auStack_b8,&sStack_c8,&sStack_cc);
      }
      FUN_0c1c0ad4(param_1,0x1c,auStack_70);
      uVar15 = uVar15 + 1;
    } while (uVar15 <= uVar12);
  }
  return;
}


