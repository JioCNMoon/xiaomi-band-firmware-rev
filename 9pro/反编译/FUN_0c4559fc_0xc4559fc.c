// FUN_0c4559fc @ 0xc4559fc  (thumb)

int FUN_0c4559fc(int param_1,byte *param_2,char *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int extraout_r1;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint *puVar15;
  byte *pbVar16;
  longlong lVar17;
  uint uStack_180;
  int iStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  int iStack_16c;
  uint uStack_168;
  int iStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [48];
  undefined1 auStack_128 [260];
  
  *param_3 = '\0';
  iStack_16c = 0;
  if (param_2[0x204] != 0) {
    *param_3 = '\x01';
    return 0;
  }
  FUN_0c1309d0(&uStack_180);
  uStack_168 = uStack_180;
  iStack_164 = iStack_17c;
  iStack_160 = iStack_178;
  uStack_15c = uStack_174;
  if (*param_2 - 1 < 0x10) {
    iVar2 = FUN_0c455564(param_1,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*param_3 != '\0') {
      param_2[0x204] = 1;
      *param_3 = '\x01';
LAB_0c455a70:
      run_next_cb(&uStack_180,param_1,4);
      FUN_0c126a10(param_1,param_2,*(undefined4 *)(param_2 + 0x130));
      get_same_rules_item(param_1,param_2);
      *(int *)(param_1 + 0xcc0) = *(int *)(param_1 + 0xcc0) + 1;
      return 0;
    }
  }
  else {
    puVar15 = (uint *)(param_2 + 0x220);
    uVar9 = 0;
    iVar2 = 0;
    pbVar16 = param_2 + 0x134;
    while( true ) {
      pbVar1 = pbVar16 + 4;
      if (*(int *)pbVar1 != -1) {
        uVar10 = uVar9 ^ 1;
        iStack_16c = 0;
        iVar3 = FUN_0c451e08(0xffffffff,*(int *)pbVar1,0,0);
        if (iVar3 == 0) {
          uVar11 = uStack_168 - *(uint *)(param_2 + 0x210);
          iVar3 = (iStack_164 - *(int *)(param_2 + 0x214)) -
                  (uint)(uStack_168 < *(uint *)(param_2 + 0x210));
          if ((int)((0x20c49b - iVar3) - (uint)(0xa5e353f6 < uVar11)) < 0 ==
              (SBORROW4(0x20c49b,iVar3) != SBORROW4(0x20c49b - iVar3,(uint)(0xa5e353f6 < uVar11))))
          {
            if ((int)((iVar3 + 0x20c49c) - (uint)(uVar11 < 0x5a1cac0a)) < 0 ==
                (SBORROW4(iVar3,-0x20c49c) != SBORROW4(iVar3 + 0x20c49c,(uint)(uVar11 < 0x5a1cac0a))
                )) {
              uVar12 = (uint)((ulonglong)uVar11 * 1000);
              uVar8 = (iStack_160 - *(int *)(param_2 + 0x218)) / 1000;
              uVar7 = uVar8 + uVar12;
              iVar3 = iVar3 * 1000 + (int)((ulonglong)uVar11 * 1000 >> 0x20) +
                      ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar12);
            }
            else {
              iVar3 = -0x80000000;
              uVar7 = 0;
            }
          }
          else {
            uVar7 = 0xffffffff;
            iVar3 = 0x7fffffff;
          }
          uVar11 = puVar15[1];
          if ((int)((iVar3 - uVar11) - (uint)(uVar7 < *puVar15)) < 0 ==
              (SBORROW4(iVar3,uVar11) != SBORROW4(iVar3 - uVar11,(uint)(uVar7 < *puVar15)))) {
            FUN_0c12d600(param_1,0x2c77d637);
            iStack_16c = 0x6e;
          }
          if ((uVar9 == 0) && (-1 < (int)((uint)param_2[0x20b] << 0x1c))) {
            uVar11 = uStack_168 - *(uint *)(param_2 + 0x210);
            iVar3 = (iStack_164 - *(int *)(param_2 + 0x214)) -
                    (uint)(uStack_168 < *(uint *)(param_2 + 0x210));
            if (((int)((0x20c49b - iVar3) - (uint)(0xa5e353f6 < uVar11)) < 0 !=
                 (SBORROW4(0x20c49b,iVar3) != SBORROW4(0x20c49b - iVar3,(uint)(0xa5e353f6 < uVar11))
                 )) || (((int)((iVar3 + 0x20c49c) - (uint)(uVar11 < 0x5a1cac0a)) < 0 ==
                         (SBORROW4(iVar3,-0x20c49c) !=
                         SBORROW4(iVar3 + 0x20c49c,(uint)(uVar11 < 0x5a1cac0a))) &&
                        (uVar7 = (iStack_160 - *(int *)(param_2 + 0x218)) / 1000,
                        uVar8 = (uint)((ulonglong)uVar11 * 1000),
                        (int)(uint)(uVar7 + uVar8 < *(uint *)(param_1 + 0x1dc)) <=
                        (int)(iVar3 * 1000 + (int)((ulonglong)uVar11 * 1000 >> 0x20) +
                             ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar8)))))) {
              param_2[0x20b] = param_2[0x20b] | 8;
              FUN_0c44decc(param_1,param_2,1);
            }
          }
        }
        else if ((iVar3 == 2) || ((int)((uint)param_2[0x20a] << 0x1a) < 0)) {
          iVar3 = FUN_0c4547f0(*(undefined4 *)pbVar1,&iStack_16c);
          if (iVar3 != 0) {
            *(undefined4 *)(param_2 + 0x130) = *(undefined4 *)(param_2 + uVar9 * 4 + 0x138);
            *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_2 + uVar9 * 4 + 0x4c);
            pbVar16 = param_2 + uVar9 * 4 + 0x138;
            pbVar16[0] = 0xff;
            pbVar16[1] = 0xff;
            pbVar16[2] = 0xff;
            pbVar16[3] = 0xff;
            if (*(int *)(param_2 + uVar10 * 4 + 0x138) != -1) {
              FUN_0c476050(param_1,param_2);
              pbVar16 = param_2 + uVar10 * 4 + 0x138;
              pbVar16[0] = 0xff;
              pbVar16[1] = 0xff;
              pbVar16[2] = 0xff;
              pbVar16[3] = 0xff;
            }
            iVar2 = FUN_0c455564(param_1,param_3);
            if (iVar2 != 0) {
              return iVar2;
            }
            if (*param_3 == '\0') {
              return 0;
            }
            param_2[0x204] = 1;
            *param_3 = '\x01';
            goto LAB_0c455a70;
          }
        }
        else if (iVar3 << 0x1d < 0) {
          FUN_0c4547f0(*(undefined4 *)pbVar1,&iStack_16c);
        }
        iVar3 = iStack_16c;
        if (iStack_16c != 0) {
          *(int *)(param_1 + 0x8a0) = iStack_16c;
          piVar4 = (int *)nfc_app_bridge_sem_timedwait();
          *piVar4 = iVar3;
          if (*(int *)(pbVar16 + -0xe8) != 0) {
            ignore_messages_by_action(*(int *)(pbVar16 + -0xe8),auStack_158,0x2e);
            uVar13 = *(undefined4 *)(param_2 + 0x2cc);
            uVar5 = FUN_0c4550f0(iVar3,auStack_128);
            FUN_0c12d600(param_1,0x2c77d65b,auStack_158,uVar13,uVar5);
            lVar17 = FUN_0c1242f4(param_1,&uStack_168,1);
            if (*(int *)(*(int *)(pbVar16 + -0xe8) + 0x1c) != 0) {
              lVar17 = lVar17 + (ulonglong)(uint)-(int)(lVar17 >> 0x3f);
              iVar3 = (int)((ulonglong)lVar17 >> 0x20);
              lVar17 = CONCAT44(iVar3 >> 1,(uint)lVar17 >> 1 | iVar3 * -0x80000000);
            }
            *(longlong *)puVar15 = lVar17;
            FUN_0c12445c(param_2,uVar9,1);
            iVar3 = FUN_0c44decc(param_1,param_2,uVar9);
            if (((iVar3 != 7) || (*(int *)(param_2 + (uVar10 + 0x4e) * 4) == -1)) && (iVar2 == 0)) {
              iVar2 = iVar3;
            }
          }
        }
      }
      puVar15 = puVar15 + 2;
      if (uVar9 != 0) break;
      uVar9 = 1;
      pbVar16 = pbVar1;
    }
    FUN_0c1242f4(param_1,&uStack_168,uVar9);
    if (extraout_r1 < 0) {
      uVar9 = uStack_168 - *(uint *)(param_1 + 0x710);
      iVar2 = (iStack_164 - *(int *)(param_1 + 0x714)) -
              (uint)(uStack_168 < *(uint *)(param_1 + 0x710));
      if ((int)((0x20c49b - iVar2) - (uint)(0xa5e353f6 < uVar9)) < 0 ==
          (SBORROW4(0x20c49b,iVar2) != SBORROW4(0x20c49b - iVar2,(uint)(0xa5e353f6 < uVar9)))) {
        if ((int)((iVar2 + 0x20c49c) - (uint)(uVar9 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar2,-0x20c49c) != SBORROW4(iVar2 + 0x20c49c,(uint)(uVar9 < 0x5a1cac0a)))) {
          uVar10 = (iStack_160 - *(int *)(param_1 + 0x718)) / 1000;
          uVar11 = (uint)((ulonglong)uVar9 * 1000);
          iVar3 = uVar10 + uVar11;
          iVar2 = iVar2 * 1000 + (int)((ulonglong)uVar9 * 1000 >> 0x20) +
                  ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
        }
        else {
          iVar3 = 0;
          iVar2 = -0x80000000;
        }
      }
      else {
        iVar3 = -1;
        iVar2 = 0x7fffffff;
      }
      FUN_0c12f298(param_1,0x2c77d67c,iVar3,iVar2);
      return 0x1c;
    }
    if (((iVar2 != 0) && (*(int *)(param_2 + 0x138) == -1)) && (*(int *)(param_2 + 0x13c) == -1)) {
      iVar3 = FUN_0c44decc(param_1,param_2,uVar9);
      if (iVar3 == 0) {
        return 0;
      }
      if ((int)((uint)param_2[0x208] << 0x1e) < 0) {
        uVar5 = *(undefined4 *)(param_2 + 0x84);
      }
      else if ((int)((uint)param_2[0x208] << 0x1f) < 0) {
        uVar5 = *(undefined4 *)(param_2 + 0xa4);
      }
      else if ((int)((uint)param_2[0x209] << 0x1e) < 0) {
        uVar5 = *(undefined4 *)(param_2 + 0x74);
      }
      else {
        uVar5 = *(undefined4 *)(param_2 + 0x5c);
      }
      uVar13 = *(undefined4 *)(param_2 + 0x2cc);
      uVar9 = uStack_168 - *(uint *)(param_1 + 0x710);
      iVar3 = (iStack_164 - *(int *)(param_1 + 0x714)) -
              (uint)(uStack_168 < *(uint *)(param_1 + 0x710));
      if ((int)((0x20c49b - iVar3) - (uint)(0xa5e353f6 < uVar9)) < 0 ==
          (SBORROW4(0x20c49b,iVar3) != SBORROW4(0x20c49b - iVar3,(uint)(0xa5e353f6 < uVar9)))) {
        if ((int)((iVar3 + 0x20c49c) - (uint)(uVar9 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar3,-0x20c49c) != SBORROW4(iVar3 + 0x20c49c,(uint)(uVar9 < 0x5a1cac0a)))) {
          uVar10 = (iStack_160 - *(int *)(param_1 + 0x718)) / 1000;
          uVar11 = (uint)((ulonglong)uVar9 * 1000);
          iVar14 = uVar10 + uVar11;
          iVar3 = iVar3 * 1000 + (int)((ulonglong)uVar9 * 1000 >> 0x20) +
                  ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
        }
        else {
          iVar14 = 0;
          iVar3 = -0x80000000;
        }
      }
      else {
        iVar14 = -1;
        iVar3 = 0x7fffffff;
      }
      uVar6 = FUN_0c4550f0(iStack_16c,auStack_128);
      FUN_0c12f298(param_1,0x2c77d69c,uVar5,uVar13,iVar14,iVar3,uVar6);
      if (*(int *)(param_1 + 0x8a0) == 0x6e) {
        return 0x1c;
      }
      return iVar2;
    }
  }
  return 0;
}


