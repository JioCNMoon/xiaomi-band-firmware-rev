// FUN_0ca69da0 @ 0xca69da0  (thumb)

int FUN_0ca69da0(int param_1,int param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar4 = puRam200b8060;
  puVar8 = puRam200b8060;
  if (param_3 == (uint *)0x0) {
    uStack_34 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uStack_34 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    lVar15 = 0;
LAB_0ca69eb0:
    uVar7 = (uint)((ulonglong)lVar15 >> 0x20);
    FUN_0ca66738(puVar4);
    *puVar4 = 0;
    *(undefined1 *)(puVar4 + 0x12) = 6;
    puVar5 = puRam200b9274;
    puVar4[1] = puRam200b9278;
    if (puVar5 != (undefined4 *)0x0) {
      *puRam200b9278 = puVar4;
      puVar8 = puRam200b9274;
    }
    puRam200b9274 = puVar8;
    puVar8 = puRam200b8060;
    puRam200b9278 = puVar4;
    *(undefined2 *)((int)puVar4 + 0x52) = 0;
    FUN_0ca67360(puVar8,puVar4);
    if (*(short *)((int)puVar4 + 0x52) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = -(int)*(short *)((int)puVar4 + 0x52);
    }
    if (param_3 == (uint *)0x0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uStack_34 & 0xff);
      }
      return iVar6;
    }
    FUN_0ca6c034(puVar4 + 0x16);
    lVar14 = FUN_0ca61c6c();
    uVar9 = (uint)((ulonglong)lVar14 >> 0x20);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uStack_34 & 0xff);
    }
    if ((param_4 != (uint *)0x0) && (lVar15 != 0)) {
      if (uVar7 < uVar9 || uVar9 - uVar7 < (uint)((uint)lVar15 <= (uint)lVar14)) {
        uVar7 = 0;
        uVar10 = 0;
        uVar9 = 0;
      }
      else {
        uVar3 = lVar15 - lVar14;
        uVar7 = (uint)(uVar3 >> 0x20);
        lVar15 = (ulonglong)uVar7 * 0x3886594b + (uVar3 & 0xffffffff) * 0x346dc5d6;
        lVar15 = (ulonglong)uVar7 * 0x346dc5d6 +
                 (ulonglong)
                 ((int)((ulonglong)lVar15 >> 0x20) +
                 (uint)CARRY4((uint)lVar15,(uint)((uVar3 & 0xffffffff) * 0x3886594b >> 0x20)));
        uVar9 = (uint)((ulonglong)lVar15 >> 0x20);
        uVar10 = (uint)lVar15 >> 0xb | uVar9 * 0x200000;
        uVar9 = uVar9 >> 0xb;
        uVar7 = ((int)uVar3 + uVar10 * -10000) * 100000;
      }
      *param_4 = uVar10;
      param_4[1] = uVar9;
      param_4[2] = uVar7;
    }
  }
  else {
    if (param_3[2] < 1000000000) {
      uVar7 = *param_3;
      uVar9 = param_3[1];
      if (uVar9 < 0x1a36e || 0x1a36e - uVar9 < (uint)(uVar7 < 0x2eb1c433)) {
        if ((uVar7 == 0 && uVar9 == 0) && (param_3[2] == 0)) {
          FUN_0ca67084(param_1,param_2,(0x1a36e - uVar9) - (uint)(uVar7 >= 0x2eb1c433));
          return -0xb;
        }
        uStack_34 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uStack_34 = getBasePriority();
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        if (param_2 << 0x1f < 0) {
          if (param_1 == 1) {
            lVar15 = 0;
            FUN_0ca61b78(param_3,&uStack_30);
            FUN_0ca6bed0(puVar4 + 0x16,extraout_r1,uStack_30,uStack_2c,0xca69d09,puVar4);
          }
          else {
            uVar7 = param_3[2];
            lVar15 = (ulonglong)(uVar7 + 99999) * 0x1b478423;
            uVar9 = ((int)uVar7 >> 0x1f) + (uint)(0xfffe7960 < uVar7);
            lVar14 = (ulonglong)uVar9 * 0x1b478423 +
                     (ulonglong)
                     ((int)((ulonglong)lVar15 >> 0x20) + (uint)(0xe4b87bdc < (uint)lVar15) +
                     0xa7c5ac47);
            lVar15 = (ulonglong)(uVar7 + 99999) * 0xa7c5ac47;
            uVar12 = *param_3;
            uVar10 = param_3[1];
            uVar11 = (uint)((ulonglong)lVar14 >> 0x20);
            uVar7 = uVar11 + (int)((ulonglong)lVar15 >> 0x20) +
                             (uint)CARRY4((uint)lVar15,(uint)lVar14);
            lVar15 = (ulonglong)uVar9 * 0xa7c5ac47 + (ulonglong)CONCAT14(uVar7 < uVar11,uVar7);
            uVar7 = (uint)((ulonglong)lVar15 >> 0x20);
            uVar9 = (uint)lVar15 >> 0x10 | uVar7 * 0x10000;
            FUN_0ca6bed0(puRam200b8060 + 0x16,uVar7,uVar12 * 10000 + uVar9,
                         ((uVar10 + (((((uVar10 + (uVar10 << 2 | uVar12 >> 0x1e) +
                                                  (uint)CARRY4(uVar12 * 4,uVar12)) * 8 |
                                       uVar12 * 5 >> 0x1d) - uVar10) -
                                     (uint)(uVar12 * 0x28 < uVar12)) * 0x10 | uVar12 * 0x27 >> 0x1c)
                                    + (uint)CARRY4(uVar12 * 0x270,uVar12)) * 0x10 |
                         uVar12 * 0x271 >> 0x1c) +
                         (uVar7 >> 0x10) + (uint)CARRY4(uVar12 * 10000,uVar9),0xca69d09,
                         puRam200b8060);
            lVar15 = 0;
          }
        }
        else {
          lVar15 = FUN_0ca61524();
          uVar7 = param_3[2];
          lVar14 = (ulonglong)(uVar7 + 99999) * 0x1b478423;
          uVar12 = *param_3;
          uVar11 = param_3[1];
          uVar10 = ((int)uVar7 >> 0x1f) + (uint)(0xfffe7960 < uVar7);
          lVar2 = (ulonglong)uVar10 * 0x1b478423 +
                  (ulonglong)
                  ((int)((ulonglong)lVar14 >> 0x20) + (uint)(0xe4b87bdc < (uint)lVar14) + 0xa7c5ac47
                  );
          lVar14 = (ulonglong)(uVar7 + 99999) * 0xa7c5ac47;
          uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
          uVar13 = uVar9 + (int)((ulonglong)lVar14 >> 0x20) + (uint)CARRY4((uint)lVar14,(uint)lVar2)
          ;
          uVar7 = uVar12 * 10000 + 1;
          lVar14 = (ulonglong)uVar10 * 0xa7c5ac47 + (ulonglong)CONCAT14(uVar13 < uVar9,uVar13);
          uVar10 = (uint)((ulonglong)lVar14 >> 0x20);
          uVar9 = (uint)lVar14 >> 0x10 | uVar10 * 0x10000;
          iVar6 = uVar7 + uVar9;
          lVar15 = lVar15 + CONCAT44(((uVar11 + (((((uVar11 + (uVar11 << 2 | uVar12 >> 0x1e) +
                                                              (uint)CARRY4(uVar12 * 4,uVar12)) * 8 |
                                                   uVar12 * 5 >> 0x1d) - uVar11) -
                                                 (uint)(uVar12 * 0x28 < uVar12)) * 0x10 |
                                                uVar12 * 0x27 >> 0x1c) +
                                                (uint)CARRY4(uVar12 * 0x270,uVar12)) * 0x10 |
                                     uVar12 * 0x271 >> 0x1c) + (uint)(0xfffffffe < uVar12 * 10000) +
                                     (uVar10 >> 0x10) + (uint)CARRY4(uVar7,uVar9),iVar6);
          FUN_0ca6bed0(puVar4 + 0x16,iVar6,(int)lVar15,(int)((ulonglong)lVar15 >> 0x20),0xca69d09,
                       puVar4);
        }
        goto LAB_0ca69eb0;
      }
    }
    iVar6 = -0x16;
  }
  return iVar6;
}


