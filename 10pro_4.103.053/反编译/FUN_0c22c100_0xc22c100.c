// FUN_0c22c100 @ 0xc22c100  (thumb)

undefined4
FUN_0c22c100(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            longlong *param_6,int param_7)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int *piStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint auStack_2c [2];
  
  if (((param_4 != -1) || (*(short *)(param_3 + 6) != 0x1e)) ||
     (iVar11 = *(int *)(param_3 + 0x20), iVar11 == 0)) {
    FUN_0c228448(param_1,0x1e);
    return 0;
  }
  uStack_34 = (uint)*(byte *)(param_7 + 0x2cd8ae23);
  uVar8 = *(uint *)((int)param_6 + 4);
  lVar12 = *param_6;
  lVar2 = *param_6;
  if (uVar8 < 0xfffffff5) {
    lVar2 = *param_6;
    if (uVar8 + 0xb < 0x12) {
      if (3 < (int)uVar8) {
        if (uVar8 != 6) goto LAB_0c22c240;
        return 0;
      }
      goto LAB_0c22c146;
    }
LAB_0c22c1f2:
    piStack_40 = (int *)lVar2;
    iStack_3c = (int)((ulonglong)lVar2 >> 0x20) + 0x7ff8000c;
    iVar4 = FUN_0ca9d940();
    if (iVar4 == 0) {
      iVar4 = FUN_0ca9d8f0(piStack_40,iStack_3c,0,0xc3e00000);
      if ((iVar4 != 0) || (iVar4 = FUN_0ca9d92c(piStack_40,iStack_3c,0,0x43e00000), iVar4 != 0))
      goto LAB_0c22c22e;
      uVar14 = FUN_0ca9de14(piStack_40,iStack_3c);
      goto LAB_0c22c150;
    }
    uVar14 = 0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar12 = lVar2;
LAB_0c22c146:
    while (lVar12 < 0) {
LAB_0c22c240:
      do {
        lVar12 = FUN_0c2217d4(param_1);
        iVar4 = (int)((ulonglong)lVar12 >> 0x20);
        if (iVar4 == 6) {
          return 0;
        }
        lVar2 = lVar12;
        if (0x11 < iVar4 + 0xbU) goto LAB_0c22c1f2;
      } while (0x3ffffffff < lVar12);
    }
    uVar14 = (ulonglong)(int)lVar12;
LAB_0c22c150:
    if (0x1fffffffffffff < uVar14) {
LAB_0c22c22e:
      FUN_0c22b8a0(param_1,0x2cbe24e4);
      return 0;
    }
  }
  uVar10 = (uint)uVar14;
  auStack_2c[0] = 0;
  piVar6 = *(int **)(param_6 + 1);
  uVar8 = *(uint *)((int)param_6 + 0xc);
  lVar12 = param_6[1];
  if (param_7 < 0x1c) {
    if (0xfffffff4 < uVar8) {
      *piVar6 = *piVar6 + 1;
    }
    iVar4 = FUN_0c221c0c(param_1,auStack_2c);
    if (iVar4 != 0) {
      return 0;
    }
LAB_0c22c17a:
    uVar13 = 0;
    uVar3 = 0;
    if (param_5 < 3) goto LAB_0c22c282;
LAB_0c22c186:
    uStack_38 = (undefined4)((ulonglong)uVar3 >> 0x20);
    piStack_40 = (int *)uVar3;
    if (0xfffffff4 < *(uint *)((int)param_6 + 0x14)) {
      **(int **)(param_6 + 2) = **(int **)(param_6 + 2) + 1;
    }
    iVar4 = FUN_0c215e58(param_1);
    uVar13 = CONCAT44(uStack_38,piStack_40);
    param_6 = *(longlong **)(*(int *)(iVar11 + 0xc) + 0x20);
    cVar1 = *(char *)((int)param_6 + 4);
  }
  else {
    if (uVar8 < 0xfffffff5) {
      if (2 < uVar8) {
        if (uVar8 + 0xb < 0x12) goto LAB_0c22c2a8;
        goto LAB_0c22c268;
      }
      uVar13 = FUN_0ca9d338(piVar6);
    }
    else {
      *piVar6 = *piVar6 + 1;
LAB_0c22c2a8:
      lVar12 = FUN_0c2217d4(param_1);
      piVar6 = (int *)((ulonglong)lVar12 >> 0x20);
      if (piVar6 == (int *)0x6) {
        return 0;
      }
      if ((int)piVar6 + 0xbU < 0x12) {
        if (piVar6 != (int *)0x0) goto LAB_0c22c368;
        uVar13 = FUN_0ca9d338();
      }
      else {
LAB_0c22c268:
        uVar13 = CONCAT44((int)((ulonglong)lVar12 >> 0x20) + 0x7ff8000c,(int)lVar12);
      }
    }
    if (param_7 == 0x1c) {
      auStack_2c[0] = FUN_0ca9d9fc();
      goto LAB_0c22c17a;
    }
    uVar3 = uVar13;
    if (2 < param_5) goto LAB_0c22c186;
LAB_0c22c282:
    iVar4 = 0;
    param_6 = *(longlong **)(*(int *)(iVar11 + 0xc) + 0x20);
    cVar1 = *(char *)((int)param_6 + 4);
  }
  uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
  piStack_40 = (int *)uVar13;
  if (cVar1 != '\0') {
    uVar5 = FUN_0c226198(param_1,4,0x2cbe23f8);
    return uVar5;
  }
  uVar9 = 1 << (uStack_34 & 0xff);
  if ((uint)(uVar9 + uVar10 <= *(uint *)(iVar11 + 0x14)) <=
      -((int)(uVar14 >> 0x20) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar10))) {
    uVar5 = FUN_0c226198(param_1,1,0x2cbe2528);
    return uVar5;
  }
  iVar7 = (int)param_6[1];
  piVar6 = (int *)(*(int *)(iVar11 + 0x10) + uVar10);
  uVar10 = iVar7 + (int)piVar6;
  switch(param_7) {
  case 0x16:
  case 0x17:
    *(char *)(iVar7 + (int)piVar6) = (char)auStack_2c[0];
    break;
  case 0x18:
  case 0x19:
    if (iVar4 != 1) {
      auStack_2c[0]._0_2_ = (ushort)((auStack_2c[0] & 0xff) << 8) | (ushort)auStack_2c[0] >> 8;
    }
    *(ushort *)(iVar7 + (int)piVar6) = (ushort)auStack_2c[0];
    break;
  case 0x1a:
  case 0x1b:
  case 0x1c:
    if (iVar4 != 1) {
      auStack_2c[0] =
           auStack_2c[0] << 0x18 | (auStack_2c[0] >> 8 & 0xff) << 0x10 |
           (auStack_2c[0] >> 0x10 & 0xff) << 8 | auStack_2c[0] >> 0x18;
    }
    *(uint *)(iVar7 + (int)piVar6) = auStack_2c[0];
    break;
  case 0x1d:
    if (iVar4 != 1) {
      uVar13 = CONCAT44((int)piStack_40 << 0x18 | ((uint)piStack_40 >> 8 & 0xff) << 0x10 |
                        ((uint)piStack_40 >> 0x10 & 0xff) << 8 | (uint)piStack_40 >> 0x18,
                        uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                        uVar8 >> 0x18);
    }
    piStack_40 = (int *)uVar13;
    *(int **)(iVar7 + (int)piVar6) = piStack_40;
    *(int *)(uVar10 + 4) = (int)((ulonglong)uVar13 >> 0x20);
    break;
  default:
LAB_0c22c368:
    FUN_0ca47fd4();
    *piVar6 = (int)param_6;
    piVar6[1] = (int)&stack0x000000a0;
    piVar6[2] = (int)&piStack_40;
    uVar5 = FUN_0c226198(~uVar10,6,extraout_r1);
    return uVar5;
  }
  return 0;
}


