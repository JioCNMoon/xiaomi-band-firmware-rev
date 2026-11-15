// FUN_0c10e988 @ 0xc10e988  (FUN_0c3a2658)

undefined4 FUN_0c10e988(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined1 uStack_124;
  undefined1 auStack_120 [40];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 uStack_84;
  undefined1 auStack_80 [16];
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  
  if (param_2 == -1) {
    uVar6 = 4;
    uVar8 = 0;
  }
  else {
    uVar6 = 6;
    uVar8 = 2;
  }
  if (param_3 != -1) {
    uVar8 = uVar6;
  }
  iStack_70 = param_2;
  iStack_6c = param_3;
  func_0x0c141fe0(0,auStack_38);
  iStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  iStack_88 = 0;
  uStack_84 = 1;
  uStack_9c = param_1;
  iVar2 = jyj(&uStack_9c);
  iVar1 = iStack_98;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    if (iStack_88 != 0) {
      func_0x0c138ff8();
    }
    goto LAB_0c10ea30;
  }
  if (iStack_98 != 0) {
    if ((*(ushort *)(iStack_98 + 0xe) & 0xf) == 3) {
      if ((*(int *)(iStack_98 + 0x10) == 0) ||
         (pcVar7 = *(code **)(*(int *)(iStack_98 + 0x10) + 0x6c), pcVar7 == (code *)0x0)) {
        func_0x0c0fa7e4(iStack_98);
        if (iStack_88 != 0) {
          func_0x0c138ff8();
        }
        iVar2 = 0x26;
      }
      else {
        iVar2 = (*pcVar7)(iStack_98,uStack_8c,auStack_80,uVar8);
        func_0x0c0fa7e4(iVar1);
        if (iStack_88 != 0) {
          func_0x0c138ff8();
        }
        if (-1 < iVar2) goto LAB_0c10ea1e;
        iVar2 = -iVar2;
      }
LAB_0c10ea30:
      piVar3 = (int *)func_0x0c1245bc();
      uVar6 = 0xffffffff;
      *piVar3 = iVar2;
    }
    else {
      func_0x0c0fa7e4(iStack_98);
      if (iStack_88 != 0) {
        func_0x0c138ff8();
      }
LAB_0c10ea1e:
      uVar6 = 0;
    }
    return uVar6;
  }
  uVar6 = 0xc10ea5b;
  uVar9 = func_0x0c124180(0x2cb26fbc,0x47,0);
  puVar4 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  uStack_b4 = uStack_28;
  if (puVar4 == (undefined4 *)0x0) {
    iStack_f0 = 0x3fffffff;
    iStack_e0 = 0x3fffffff;
  }
  else {
    uStack_f8 = *puVar4;
    uStack_f4 = puVar4[1];
    iStack_f0 = puVar4[2];
    uStack_ec = puVar4[3];
    uStack_e8 = puVar4[4];
    uStack_e4 = puVar4[5];
    iStack_e0 = puVar4[6];
    uStack_dc = puVar4[7];
  }
  uStack_b0 = param_1;
  uStack_ac = uVar8;
  puStack_a8 = auStack_a0;
  uStack_a4 = uVar6;
  func_0x0c141fe0(0,&uStack_d8);
  if (iStack_f0 == 0x3ffffffe) {
    uVar8 = 0;
    uVar6 = 0x10;
LAB_0c10eab0:
    if (iStack_e0 != 0x3ffffffe) {
      uVar8 = uVar6;
      if (iStack_e0 == 0x3fffffff) {
        uStack_e8 = uStack_d8;
        uStack_e4 = uStack_d4;
        iStack_e0 = iStack_d0;
        uStack_dc = uStack_cc;
      }
      else if (999999999 < iStack_e0) goto LAB_0c10ebb4;
    }
    iStack_138 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    iStack_128 = 0;
    uStack_124 = 1;
    uStack_13c = (int)uVar9;
    iVar2 = jyj(&uStack_13c);
    iVar1 = iStack_138;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
      if (iStack_128 != 0) {
        func_0x0c138ff8();
      }
      goto LAB_0c10eb5a;
    }
    if (iStack_138 != 0) {
      uVar5 = *(ushort *)(iStack_138 + 0xe) & 0xf;
      if (uVar5 == 3) {
        if ((*(int *)(iStack_138 + 0x10) == 0) ||
           (pcVar7 = *(code **)(*(int *)(iStack_138 + 0x10) + 0x6c), pcVar7 == (code *)0x0)) {
          func_0x0c0fa7e4(iStack_138);
          if (iStack_128 != 0) {
            func_0x0c138ff8();
          }
          iVar2 = 0x26;
          goto LAB_0c10eb5a;
        }
        iVar2 = (*pcVar7)(iStack_138,uStack_12c,auStack_120,uVar8);
      }
      else {
        if (uVar5 != 8) {
          func_0x0c0fa7e4(iStack_138);
          if (iStack_128 == 0) {
            return 0;
          }
          func_0x0c138ff8();
          return 0;
        }
        iVar2 = func_0x0c10e6f0(*(undefined4 *)(iStack_138 + 0x10),auStack_120,uVar8,2);
      }
      func_0x0c0fa7e4(iVar1);
      if (iStack_128 != 0) {
        func_0x0c138ff8();
      }
      if (-1 < iVar2) {
        return 0;
      }
      iVar2 = -iVar2;
      goto LAB_0c10eb5a;
    }
    func_0x0c124180(0x2cb26fbc,0x47,0);
  }
  else {
    if (iStack_f0 == 0x3fffffff) {
      uStack_f8 = uStack_d8;
      uStack_f4 = uStack_d4;
      iStack_f0 = iStack_d0;
      uStack_ec = uStack_cc;
LAB_0c10eaaa:
      uVar8 = 8;
      uVar6 = 0x18;
      goto LAB_0c10eab0;
    }
    if (iStack_f0 < 1000000000) goto LAB_0c10eaaa;
  }
LAB_0c10ebb4:
  iVar2 = 0x16;
LAB_0c10eb5a:
  piVar3 = (int *)func_0x0c1245bc();
  *piVar3 = iVar2;
  return 0xffffffff;
}


