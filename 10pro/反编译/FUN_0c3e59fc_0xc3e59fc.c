// FUN_0c3e59fc @ 0xc3e59fc  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3e59fc(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  
  iVar2 = FUN_0c31ae94(0x2cb7742c,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x80);
  *(char *)(param_1 + 0xa0) = (char)iVar2;
  uVar7 = (uint)(byte)param_2[8];
  FUN_0c130d20(3,0x2cb80278,0x2cb7ffb0,*param_2,iVar2,uVar6,uVar7);
  cVar1 = *param_2;
  if (cVar1 == '\a') {
    uVar4 = (uint)(byte)param_2[8];
    if ((uVar4 - 0xd < 2) || (uVar4 == 0x22)) {
      uVar4 = (uint)*(byte *)(param_1 + 0xa0);
      if (uVar4 != 0) {
LAB_0c3e5c3a:
        iVar2 = FUN_0c31ae94(0x2cb7742c,0);
        iVar3 = iVar2;
        if (iVar2 != 0) {
          iVar3 = 1;
        }
        *(char *)(param_1 + 0xa0) = (char)iVar3;
joined_r0x0c3e5c52:
        if (cRam2010bd03 != '\0') {
          return;
        }
        if (iVar2 == 0) {
          return;
        }
        if (cRam2010a15b == '\0') {
          return;
        }
        if (cRam2010a157 == -1) {
          return;
        }
        FUN_0c3e41c4(param_1);
        return;
      }
      if (*(int *)(param_1 + 0x80) == 0) goto LAB_0c3e5b90;
      uVar5 = *(undefined4 *)(param_1 + 0x70);
      uStack_58 = uVar4;
      uStack_54 = uVar4;
      uStack_50 = uVar4;
      uStack_4c = uVar4;
      FUN_0c141fe0(0,&uStack_58);
      uVar8 = 3;
      uVar4 = (int)uStack_50 / 1000000;
      iVar2 = uStack_54 +
              ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
               (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_58 * 0x7c,uStack_58);
      iVar2 = FUN_0c6b5af4(uVar5,iVar2,uStack_58 * 1000 + uVar4,
                           (iVar2 * 8 | uStack_58 * 0x7d >> 0x1d) +
                           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar4),3);
      FUN_0c130d20(3,0x2cb802a4,0x2cb7ffb0,iVar2,uVar8,uVar6,uVar7);
    }
    else {
      if (uVar4 == 0x15) {
        FUN_0c3e5878(param_1);
        return;
      }
      if (1 < uVar4 - 7) {
        return;
      }
      if (cRam2010a157 != -1) {
        iVar2 = FUN_0c31ae94(0x2cb7742c,0);
        iVar3 = iVar2;
        if (iVar2 != 0) {
          iVar3 = 1;
        }
        *(char *)(param_1 + 0xa0) = (char)iVar3;
        goto joined_r0x0c3e5c52;
      }
      if (*(int *)(param_1 + 0x80) == 0) goto LAB_0c3e5b90;
      uVar6 = *(undefined4 *)(param_1 + 0x70);
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0c141fe0(0,&uStack_58);
      uVar7 = (int)uStack_50 / 1000000;
      iVar2 = FUN_0c6b5af4(uVar6,uStack_58 * 0x7d,uStack_58 * 1000 + uVar7,
                           ((uStack_54 +
                            ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                             (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
                            (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 | uStack_58 * 0x7d >> 0x1d
                           ) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar7),3);
    }
  }
  else {
    if (cVar1 != '\x02') {
      if (cVar1 == '\t') {
        if (param_2[8] != '\x01') {
          return;
        }
        if (*(int *)(param_1 + 0x80) == 0) {
          return;
        }
        uVar6 = *(undefined4 *)(param_1 + 0x70);
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        FUN_0c141fe0(0,&uStack_58);
        uVar7 = (int)uStack_50 / 1000000;
        iVar2 = FUN_0c6b5af4(uVar6,uStack_58 * 0x7d,uStack_58 * 1000 + uVar7,
                             ((uStack_54 +
                              ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                               (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e)
                              + (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 |
                             uStack_58 * 0x7d >> 0x1d) +
                             ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar7),2);
        if (iVar2 != 4) {
          return;
        }
        cRam2010bd01 = cRam2010bd01 + '\x01';
        FUN_0c3e5450(param_1);
        return;
      }
      if (cVar1 != '\x01') {
        return;
      }
      if (param_2[10] != '\x03') {
        return;
      }
      if (cRam2010bd10 == '\0') {
        return;
      }
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uVar5 = *(undefined4 *)(param_1 + 0x70);
      FUN_0c141fe0(0,&uStack_58);
      uVar6 = 5;
LAB_0c3e5a9a:
      uVar7 = (int)uStack_50 / 1000000;
      FUN_0c6b5abc(uVar5,uStack_58 * 0x7d,uStack_58 * 1000 + uVar7,
                   ((uStack_54 +
                    ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                     (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 | uStack_58 * 0x7d >> 0x1d) +
                   ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar7),uVar6);
      return;
    }
    if (*(short *)(param_2 + 8) == 0x60b) {
      func_0x0c4c8980(&uStack_58,0,0x40);
      FUN_0c12a8bc(&uStack_58,0x3f,0x2cb75ab0,*(undefined4 *)(iRam2010bcfc + 0x80));
      FUN_0c130d20(3,0x2cb80158,0x2cb7ffb0,*(undefined4 *)(iRam2010bcfc + 0x80),iVar2,uVar6,uVar7);
      FUN_0c36f73c(0x2cb71820,&UNK_0c4a4249,&uStack_58,0);
      return;
    }
    if (param_2[8] != '\x17') {
      if (*(short *)(param_2 + 8) != 0x305) {
        return;
      }
      if (cRam2010bd10 == '\0') {
        return;
      }
      if (*(int *)(param_2 + 0xc) != 2) {
        return;
      }
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uVar5 = *(undefined4 *)(param_1 + 0x70);
      FUN_0c141fe0(0,&uStack_58);
      uVar6 = 3;
      goto LAB_0c3e5a9a;
    }
    uVar7 = (uint)*(byte *)(param_1 + 0xa0);
    if (uVar7 != 0) goto LAB_0c3e5c3a;
    if (*(int *)(param_1 + 0x80) == 0) goto LAB_0c3e5b90;
    uVar6 = *(undefined4 *)(param_1 + 0x70);
    uStack_58 = uVar7;
    uStack_54 = uVar7;
    uStack_50 = uVar7;
    uStack_4c = uVar7;
    FUN_0c141fe0(0,&uStack_58);
    uVar7 = (int)uStack_50 / 1000000;
    iVar2 = FUN_0c6b5af4(uVar6,uStack_58 * 0x7d,uStack_58 * 1000 + uVar7,
                         ((uStack_54 +
                          ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                           (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
                          (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 | uStack_58 * 0x7d >> 0x1d)
                         + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar7),3);
  }
  if (iVar2 == 4) {
    cRam2010bd01 = cRam2010bd01 + '\x01';
    FUN_0c3e5450(param_1);
  }
LAB_0c3e5b90:
  if (cRam2010bd03 != '\0') {
    FUN_0c3e45b8(param_1);
  }
  return;
}


