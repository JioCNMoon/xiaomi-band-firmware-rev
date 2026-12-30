// set_default @ 0xc3c41ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_default(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int *piVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  short sVar15;
  bool bVar16;
  short sStack_d4;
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
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_30;
  
  piVar8 = (int *)FUN_0c1d2110(param_1,param_3);
  if ((1 < (*(ushort *)(piVar8 + 2) & 0x7fff)) &&
     ((*(char *)((int)piVar8 + 9) < '\0' || (*piVar8 != 0)))) {
    sVar5 = FUN_0c1ba6ac(param_1,0);
    sVar6 = FUN_0c1ba18c(param_1,0);
    iVar9 = FUN_0c1bb024(param_1);
    uVar2 = *(ushort *)(param_1 + 0x86);
    sVar1 = *(short *)(param_1 + 0x16);
    sVar7 = FUN_0c1bbd02(param_1);
    if (param_3 == 0) {
      sStack_d4 = FUN_0c1ba2b8();
      sVar15 = *(short *)(param_1 + 0x14);
    }
    else {
      sStack_d4 = FUN_0c1ba2c6(param_1,0x60000);
      sVar15 = *(short *)(param_1 + 0x18);
    }
    sVar10 = (short)*piVar8;
    sVar3 = *(short *)((int)piVar8 + 2);
    if (param_3 == 1) {
      sVar10 = -sVar10;
    }
    if (param_3 == 1) {
      sVar3 = -sVar3;
    }
    FUN_0c1c3e60(auStack_b8);
    FUN_0c1bac18(param_1,0x60000,auStack_b8);
    FUN_0c1c3e1c(auStack_9c);
    FUN_0c1baae4(param_1,0x60000,auStack_9c);
    FUN_0c1bf0b8(auStack_70,param_2);
    puStack_5c = auStack_9c;
    uVar13 = (*(ushort *)((int)piVar8 + 6) & 0x7fff) * ((*(ushort *)(piVar8 + 2) & 0x7fff) - 1);
    sVar4 = -1;
    if (param_3 != 0) {
      sVar4 = 1;
    }
    uStack_6c = 0x2c6ed188;
    uStack_68 = 6;
    uVar14 = 0;
    iVar11 = param_1 + param_3 * 2;
    uStack_3c = 0x60000;
    puStack_58 = auStack_b8;
    iStack_38 = param_3;
    do {
      sStack_ca = (short)((uVar14 * (((int)((uint)uVar2 * iVar9 * 0x100) >> 0x10) - (int)sStack_b4))
                         / uVar13) + ((sVar6 + sVar5 + sVar1) - sVar7);
      uVar12 = *(ushort *)((int)piVar8 + 6) & 0x7fff;
      bVar16 = uVar14 != uVar12 * (uVar14 / uVar12);
      sStack_cc = sVar3;
      if (!bVar16) {
        sStack_cc = sVar10;
      }
      sStack_cc = (sVar15 + sVar4) - sStack_cc;
      psStack_4c = &sStack_c8;
      psStack_48 = &sStack_cc;
      sStack_c8 = sVar15 + sVar4;
      sStack_c6 = sStack_ca;
      uStack_30 = FUN_0c1d8286(uVar13 - uVar14,0,uVar13,(int)*(short *)(iVar11 + 0x6c),
                               (int)*(short *)(iVar11 + 0x70));
      if ((bVar16) || (-1 < *(char *)((int)piVar8 + 9))) {
        puStack_5c = (undefined1 *)0x0;
        puStack_44 = (undefined1 *)0x0;
        FUN_0c1c0ad4(param_1,0x1b,auStack_70);
      }
      else {
        FUN_0c068350(auStack_ac,0x10,_set_focus_cb,uStack_30);
        puStack_5c = auStack_9c;
        puStack_44 = auStack_ac;
        FUN_0c1c0ad4(param_1,0x1b,auStack_70);
        FUN_0c1d9f40(&sStack_c4,puStack_44,uStack_98,(int)sStack_7e,(int)sStack_80,0x1fff,0);
        sStack_ba = (short)((uint)(((int)sStack_c2 - ((int)sStack_c2 >> 0x1f)) * 0x8000) >> 0x10);
        sStack_be = sStack_ca - sStack_ba;
        sStack_ba = sStack_ca + sStack_ba;
        if (param_3 == 0) {
          sStack_c0 = (sStack_cc - sStack_c4) - sStack_d4;
          sStack_bc = sStack_cc - sStack_d4;
        }
        else {
          sStack_c0 = sStack_cc + sStack_d4;
          sStack_bc = sStack_d4 + sStack_cc + sStack_c4;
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
      uVar14 = uVar14 + 1;
      FUN_0c1c0ad4(param_1,0x1c,auStack_70);
    } while (uVar14 <= uVar13);
  }
  return;
}


