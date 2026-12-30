// FUN_0c147b7c @ 0xc147b7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c147b7c(int param_1,int param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte bVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar4 = puRam200b24d4;
  puVar10 = puRam200b24d4;
  if (param_3 == (uint *)0x0) {
    bVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getBasePriority();
      bVar11 = (byte)uVar12;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    lVar2 = 0;
  }
  else {
    if (999999999 < param_3[2]) {
      return 0xffffffea;
    }
    if ((*param_3 == 0 && param_3[1] == 0) && (param_3[2] == 0)) {
      itItK();
      return 0xfffffff5;
    }
    bVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getBasePriority();
      bVar11 = (byte)uVar12;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_2 << 0x1f < 0) {
      if (param_1 == 0) {
        FUN_0c1420c4(param_3,&uStack_30);
        FUN_0c14a0d0(puVar4 + 0x12,extraout_r1,uStack_30,uStack_2c,&UNK_0c207ae9,puVar4);
        lVar2 = 0;
      }
      else {
        uVar5 = *param_3;
        uVar8 = param_3[1];
        uVar9 = (int)((longlong)_FUN_0c147dcc * (longlong)(int)(param_3[2] + 99999) >> 0x2d) -
                ((int)(param_3[2] + 99999) >> 0x1f);
        FUN_0c14a0d0(puRam200b24d4 + 0x12,&UNK_0c207ae9,uVar5 * 10000 + uVar9,
                     ((uVar8 + (((((uVar8 + (uVar8 << 2 | uVar5 >> 0x1e) +
                                            (uint)CARRY4(uVar5 * 4,uVar5)) * 8 | uVar5 * 5 >> 0x1d)
                                 - uVar8) - (uint)(uVar5 * 0x28 < uVar5)) * 0x10 |
                               uVar5 * 0x27 >> 0x1c) + (uint)CARRY4(uVar5 * 0x270,uVar5)) * 0x10 |
                     uVar5 * 0x271 >> 0x1c) +
                     ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar5 * 10000,uVar9),&UNK_0c207ae9,
                     puRam200b24d4);
        lVar2 = 0;
      }
    }
    else {
      lVar13 = FUN_0c142174();
      uVar9 = *param_3;
      uVar8 = param_3[1];
      uVar5 = (int)((longlong)_FUN_0c147dcc * (longlong)(int)(param_3[2] + 99999) >> 0x2d) -
              ((int)(param_3[2] + 99999) >> 0x1f);
      lVar2 = lVar13 + CONCAT44(((uVar8 + (((((uVar8 + (uVar8 << 2 | uVar9 >> 0x1e) +
                                                       (uint)CARRY4(uVar9 * 4,uVar9)) * 8 |
                                             uVar9 * 5 >> 0x1d) - uVar8) -
                                           (uint)(uVar9 * 0x28 < uVar9)) * 0x10 |
                                          uVar9 * 0x27 >> 0x1c) + (uint)CARRY4(uVar9 * 0x270,uVar9))
                                 * 0x10 | uVar9 * 0x271 >> 0x1c) +
                                ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar9 * 10000,uVar5),
                                uVar9 * 10000 + uVar5);
      FUN_0c14a0d0(puVar4 + 0x12,(int)((ulonglong)lVar13 >> 0x20),(int)lVar2,
                   (int)((ulonglong)lVar2 >> 0x20),&UNK_0c207ae9,puVar4);
    }
  }
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  FUN_0c145790(puVar4);
  *puVar4 = 0;
  *(undefined1 *)(puVar4 + 0xf) = 6;
  puVar7 = puRam200b24c4;
  puVar6 = puRam200b24c0;
  puVar4[1] = puRam200b24c4;
  if (puVar6 != (undefined4 *)0x0) {
    *puRam200b24c4 = puVar4;
    puVar10 = puRam200b24c0;
  }
  puRam200b24c0 = puVar10;
  puRam200b24c4 = puVar4;
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  if ((uVar8 == 0) && (bRam200b2460 < 7)) {
    puVar6 = puVar4 + 0x2f;
    puVar7 = (undefined4 *)puRam200b24d4[0x2f];
    software_interrupt(0);
  }
  if (param_3 == (uint *)0x0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar11);
    }
  }
  else {
    J03n(puVar4 + 0x12,puVar6,puVar7);
    lVar13 = FUN_0c142174();
    uVar8 = (uint)((ulonglong)lVar13 >> 0x20);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar11);
    }
    if ((param_4 != (uint *)0x0) && (lVar2 != 0)) {
      if (uVar5 < uVar8 || uVar8 - uVar5 < (uint)((uint)lVar2 <= (uint)lVar13)) {
        uVar5 = 0;
        uVar9 = 0;
        uVar8 = 0;
      }
      else {
        uVar3 = lVar2 - lVar13;
        uVar5 = (uint)(uVar3 >> 0x20);
        lVar2 = (ulonglong)uVar5 * 0x3886594b + (uVar3 & 0xffffffff) * 0x346dc5d6;
        lVar2 = (ulonglong)uVar5 * 0x346dc5d6 +
                (ulonglong)
                ((int)((ulonglong)lVar2 >> 0x20) +
                (uint)CARRY4((uint)lVar2,(uint)((uVar3 & 0xffffffff) * 0x3886594b >> 0x20)));
        uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
        uVar9 = (uint)lVar2 >> 0xb | uVar8 * 0x200000;
        uVar5 = ((int)uVar3 + uVar9 * -10000) * 100000;
        uVar8 = uVar8 >> 0xb;
      }
      *param_4 = uVar9;
      param_4[1] = uVar8;
      param_4[2] = uVar5;
    }
  }
  return 0;
}


