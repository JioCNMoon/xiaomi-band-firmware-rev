// FUN_0c3e8544 @ 0xc3e8544  (thumb)

void FUN_0c3e8544(int param_1,int param_2,uint param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_2 == 0x2ccdb8c8) {
    uVar2 = (uint)(byte)param_4[8];
    FUN_0c130d20(6,0x2cb7ef08,0x2cb8044c,*(undefined1 *)(param_1 + 0x2c),uVar2);
    cVar4 = param_4[8];
    *(char *)(param_1 + 0x2c) = cVar4;
    if ((cVar4 == '\0') && (*(char *)(param_1 + 0x17c2) != '\0')) {
      FUN_0c130d20(6,0x2cb7f24c,0x2cb8044c,*(char *)(param_1 + 0x17c2),uVar2);
      FUN_0c3e75bc(param_1);
    }
  }
  if (param_2 == 0x2cd4643c) {
    cVar4 = *param_4;
    if (cVar4 == '\x01') {
      iVar1 = FUN_0c3e847c(param_4);
      if (iVar1 != 0) {
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        FUN_0c141fe0(0,&uStack_38);
        uStack_30 = (int)uStack_30 / 1000000;
        uVar3 = uStack_38 * 1000 + uStack_30;
        uVar2 = ((((uStack_34 +
                   ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                    (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                 ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uStack_30)) -
                *(int *)(param_1 + 0x17d4)) - (uint)(uVar3 < *(uint *)(param_1 + 0x17d0));
        bVar7 = 10000 < uVar3 - *(uint *)(param_1 + 0x17d0);
        if (uVar2 != 0 || uVar2 < bVar7) {
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          FUN_0c141fe0(0,&uStack_38,uVar2 - !bVar7);
          uVar2 = (int)uStack_30 / 1000000;
          uVar3 = ((uStack_34 +
                   ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                    (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2);
          if (*(uint *)(param_1 + 0x17d4) <= uVar3 &&
              (uint)(uStack_38 * 1000 + uVar2 <= *(uint *)(param_1 + 0x17d0)) <=
              *(uint *)(param_1 + 0x17d4) - uVar3) {
            *(short *)(param_1 + 0x17c6) = *(short *)(param_1 + 0x17c6) + 1;
            FUN_0c3e7e68(param_1,param_4);
            FUN_0c130d20(6,0x2cb807f0,0x2cb8044c);
          }
        }
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        FUN_0c141fe0(0,&uStack_38);
        uStack_30 = (int)uStack_30 / 1000000;
        *(uint *)(param_1 + 0x17d0) = uStack_38 * 1000 + uStack_30;
        *(uint *)(param_1 + 0x17d4) =
             ((uStack_34 +
              ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
             ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uStack_30);
        return;
      }
      cVar4 = *param_4;
    }
    if (cVar4 == '\x02') {
      func_0x0c4c8980(param_1 + 0x38,0,2000);
      *(undefined4 *)(param_1 + 0x808) = 0;
      *(undefined4 *)(param_1 + 0x80c) = 0;
      *(undefined4 *)(param_1 + 0x810) = 0;
      *(undefined4 *)(param_1 + 0x814) = 0;
      *(undefined4 *)(param_1 + 0x818) = 0;
      *(undefined1 *)(param_1 + 0x81c) = 0;
      *(undefined4 *)(param_1 + 0x17bd) = 0;
      *(undefined1 *)(param_1 + 0x17c1) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined2 *)(param_1 + 0x17c6) = 0;
      FUN_0c130d20(6,0x2cb80804,0x2cb8044c);
    }
    else if (cVar4 == '\0') {
      func_0x0c4c8980(param_1 + 0x38,0,2000);
      *(undefined4 *)(param_1 + 0x808) = 0;
      *(undefined4 *)(param_1 + 0x80c) = 0;
      *(undefined4 *)(param_1 + 0x810) = 0;
      *(undefined4 *)(param_1 + 0x814) = 0;
      *(undefined4 *)(param_1 + 0x818) = 0;
      *(undefined1 *)(param_1 + 0x81c) = 0;
      *(undefined4 *)(param_1 + 0x17bd) = 0;
      *(undefined1 *)(param_1 + 0x17c1) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
  }
  else {
    if (param_2 == 0x2ccf2e2c) {
      uStack_44 = *(uint *)(param_4 + 8);
      uStack_40 = *(uint *)(param_4 + 0xc);
      uStack_3c = *(uint *)(param_4 + 0x10);
      iStack_4c = 0;
      iStack_48 = 0;
      fStack_50 = 0.0;
      iVar1 = FUN_0c6b8e68(&fStack_50,&uStack_44);
      uVar2 = *(uint *)(param_1 + 0x17d8);
      *(uint *)(param_1 + 0x17d8) = uVar2 + 1;
      *(uint *)(param_1 + 0x17dc) = *(int *)(param_1 + 0x17dc) + (uint)(0xfffffffe < uVar2);
      if (iVar1 == 0x65) {
        FUN_0c130d20(7,0x2cb80818,0x2cb8044c);
      }
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      FUN_0c67ddfc(uStack_3c);
      FUN_0c67ddfc(uStack_40);
      FUN_0c67ddfc(uStack_44);
      FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb80828);
      return;
    }
    if ((param_2 == 0x2ccf2fc4) && (param_3 == 0)) {
      fStack_50 = (float)*(uint *)(param_4 + 8);
      uStack_38 = param_3;
      uStack_34 = param_3;
      uStack_30 = param_3;
      uStack_2c = param_3;
      FUN_0c141fe0(0,&uStack_38);
      uStack_30 = (int)uStack_30 / 1000000;
      iStack_4c = uStack_38 * 1000 + uStack_30;
      iStack_48 = ((uStack_34 +
                   ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                    (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                  ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uStack_30);
      uStack_44 = param_3;
      uStack_40 = param_3;
      uStack_3c = param_3;
      uStack_38 = param_3;
      uStack_34 = param_3;
      uStack_30 = param_3;
      uStack_2c = param_3;
      FUN_0c141fe0(0,&uStack_38);
      uVar2 = (int)uStack_30 / 1000000;
      iVar5 = uStack_38 * 1000 + uVar2;
      iVar6 = ((uStack_34 +
               ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2);
      uVar14 = 0;
      uVar15 = 0;
      uVar12 = 0;
      uVar13 = 0;
      uVar10 = 0;
      uVar11 = 0;
      uVar8 = FUN_0c67ddfc(fStack_50);
      uVar9 = FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb80848);
      iVar1 = FUN_0c6b8e68(&fStack_50,&uStack_44);
      uVar2 = *(uint *)(param_1 + 0x17e0);
      uVar3 = uVar2 + 1;
      *(uint *)(param_1 + 0x17e0) = uVar3;
      *(uint *)(param_1 + 0x17e4) = *(int *)(param_1 + 0x17e4) + (uint)(0xfffffffe < uVar2);
      if (iVar1 == 0x65) {
        FUN_0c130d20(7,0x2cb80868,0x2cb8044c,uVar3,iVar5,iVar6,uVar9,uVar8,uVar10,uVar11,uVar12,
                     uVar13,uVar14,uVar15);
      }
    }
  }
  return;
}


