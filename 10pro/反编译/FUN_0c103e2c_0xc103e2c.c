// FUN_0c103e2c @ 0xc103e2c  (thumb)

uint FUN_0c103e2c(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uStack_3c;
  uint auStack_38 [3];
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  uStack_3c = param_3;
  if ((param_4 << 0x1e < 0) && (uVar2 = FUN_0c103c30(), uVar2 != 0)) {
    return uVar2;
  }
  puVar7 = param_2 + 2;
  param_2[0x14] = param_5;
  param_2[0xc] = param_4;
  param_2[0xd] = 0;
  param_2[0xf] = 0;
  param_2[0x13] = 0;
  uVar2 = FUN_0c100340(param_1,puVar7,&uStack_3c,param_2 + 1);
  uVar1 = uStack_3c;
  if ((int)uVar2 < 0) {
    if ((uVar2 == 0xfffffffe) && (*(short *)(param_2 + 1) != 0x3ff)) {
      *(undefined1 *)((int)param_2 + 6) = 1;
      *param_2 = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 **)(param_1 + 0x28) = param_2;
      if (param_4 << 0x17 < 0) {
        uVar2 = func_0x0c4c85b0(uStack_3c);
        if (uVar2 <= *(uint *)(param_1 + 0x6c)) {
          uVar3 = (uint)*(ushort *)(param_2 + 1);
          uStack_28 = uVar3 << 10 | 0x20100000;
          auStack_38[2] = uVar2 | uVar3 << 10 | 0x100000;
          auStack_38[0] = uVar3 << 10 | 0x40100000;
          uStack_2c = uVar1;
          auStack_38[1] = 0;
          uStack_24 = 0;
          uVar2 = FUN_0c1035c4(param_1,puVar7,auStack_38,3);
          if ((-1 < (int)uVar2) &&
             (((uVar2 == 0 || ((*(uint *)(param_1 + 0x30) & 0x3ff) == 0)) ||
              (uVar2 = FUN_0c1039c0(param_1,0), uVar2 == 0)))) {
            uVar3 = 0x20100000;
            goto LAB_0c103eae;
          }
          if (uVar2 != 0xffffffe4) goto LAB_0c103f44;
        }
        uVar2 = 0xffffffdc;
      }
    }
  }
  else {
    *(undefined1 *)((int)param_2 + 6) = 1;
    *param_2 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 **)(param_1 + 0x28) = param_2;
    if (param_4 << 0x16 < 0) {
      uVar2 = 0xffffffef;
      uVar5 = param_2[0xc];
      goto LAB_0c103f46;
    }
    if (uVar2 >> 0x14 != 1) {
      uVar2 = 0xffffffeb;
      uVar5 = param_2[0xc];
      goto LAB_0c103f46;
    }
    if (param_4 << 0x15 < 0) {
      param_2[0xc] = param_2[0xc] | 0x10000;
      uVar3 = (uint)*(ushort *)(param_2 + 1) << 10 | 0x20100000;
    }
    else {
      uVar2 = FUN_0c0ff6dc(param_1,puVar7,(uint)*(ushort *)(param_2 + 1) << 10 | 0x20000008,
                           param_2 + 10,8);
      uVar3 = uVar2;
      if ((int)uVar2 < 0) {
        uVar5 = param_2[0xc];
        goto LAB_0c103f46;
      }
    }
LAB_0c103eae:
    piVar4 = (int *)param_2[0x14];
    if (piVar4[2] != 0) {
      uVar5 = param_2[0xc];
      uVar9 = 0;
      do {
        if ((int)(uVar5 << 0x1f) < 0) {
          iVar6 = piVar4[1] + uVar9 * 0xc;
          uVar2 = *(uint *)(iVar6 + 8);
          uVar2 = FUN_0c0ff54c(param_1,puVar7,
                               uVar2 | (uint)*(ushort *)(param_2 + 1) << 10 |
                               (*(byte *)(piVar4[1] + uVar9 * 0xc) + 0x300) * 0x100000,
                               *(undefined4 *)(iVar6 + 4),uVar2 & 0x3ff);
          uVar5 = param_2[0xc];
          if (((int)uVar2 < 0) && (uVar2 != 0xfffffffe)) goto LAB_0c103f46;
          piVar4 = (int *)param_2[0x14];
        }
        uVar2 = uVar9 + 1;
        if ((int)(uVar5 << 0x1e) < 0) {
          if (*(uint *)(param_1 + 0x74) < *(uint *)(piVar4[1] + uVar9 * 0xc + 8)) {
            uVar2 = 0xffffffe4;
            goto LAB_0c103f46;
          }
          uVar5 = uVar5 | 0x10000;
          param_2[0xc] = uVar5;
        }
        uVar9 = uVar2;
      } while (uVar2 < (uint)piVar4[2]);
    }
    iVar6 = *piVar4;
    if (iVar6 == 0) {
      iVar6 = report_screen_on_count_power_event(*(undefined4 *)(*(int *)(param_1 + 0x68) + 0x28));
      param_2[0x13] = iVar6;
      if (iVar6 == 0) {
        uVar2 = 0xfffffff4;
        uVar5 = param_2[0xc];
        goto LAB_0c103f46;
      }
    }
    else {
      param_2[0x13] = iVar6;
    }
    func_0x0c4c8980(iVar6,0xff,*(undefined4 *)(*(int *)(param_1 + 0x68) + 0x28));
    param_2[0x10] = 0xffffffff;
    if (uVar3 >> 0x14 != 0x201) {
      return 0;
    }
    param_2[0xb] = uVar3 & 0x3ff;
    param_2[0xc] = param_2[0xc] | 0x100000;
    param_2[0x10] = 0xfffffffe;
    param_2[0x11] = 0;
    param_2[10] = 0xfffffffe;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x68) + 0x28);
    param_2[0x12] = uVar2;
    if ((uVar3 & 0x3ff) == 0) {
      return 0;
    }
    uVar3 = 0x3fe;
    if (uVar2 < 0x3ff) {
      uVar3 = uVar2;
    }
    uVar2 = FUN_0c0ff6dc(param_1,puVar7,uVar3 | (uint)*(ushort *)(param_2 + 1) << 10 | 0x20000000,
                         param_2[0x13],uVar3 & 0x3ff);
    if (-1 < (int)uVar2) {
      return 0;
    }
  }
LAB_0c103f44:
  uVar5 = param_2[0xc];
LAB_0c103f46:
  param_2[0xc] = uVar5 | 0x80000;
  FUN_0c103d78(param_1,param_2);
  puVar7 = *(undefined4 **)(param_1 + 0x28);
  if (puVar7 != (undefined4 *)0x0) {
    if (param_2 == puVar7) {
      puVar8 = (undefined4 *)(param_1 + 0x28);
    }
    else {
      do {
        puVar8 = puVar7;
        puVar7 = (undefined4 *)*puVar8;
        if (puVar7 == (undefined4 *)0x0) {
          iVar6 = *(int *)param_2[0x14];
          goto joined_r0x0c103f72;
        }
      } while (param_2 != puVar7);
    }
    *puVar8 = *puVar7;
  }
  iVar6 = *(int *)param_2[0x14];
joined_r0x0c103f72:
  if (iVar6 == 0) {
    aod_alarm_cb(param_2[0x13]);
    return uVar2;
  }
  return uVar2;
}


