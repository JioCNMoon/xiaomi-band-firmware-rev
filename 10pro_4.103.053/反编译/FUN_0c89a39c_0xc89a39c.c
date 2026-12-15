// FUN_0c89a39c @ 0xc89a39c  (thumb)

void FUN_0c89a39c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_90;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  
  if ((*(int *)(param_1 + 0xb0) == 0) || (*(char *)(*(int *)(param_1 + 0xb0) + 0x140) == '\x06')) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc1c0c,0x2ccbe4d8,0x2cdfa7cc,*(undefined4 *)(param_1 + 0x84));
  func_0x0c5966b0(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xe0),0xc892169);
  *(undefined1 *)(*(int *)(param_1 + 0xb0) + 0x140) = 6;
  FUN_0c89046c(param_1,1);
  iVar4 = *(int *)(param_1 + 0xb0);
  if (*(code **)(iVar4 + 0xd0) != (code *)0x0) {
    (**(code **)(iVar4 + 0xd0))
              (param_1,*(undefined4 *)(iVar4 + 0xe4),*(undefined4 *)(param_1 + 0x90),
               *(undefined4 *)(iVar4 + 0x2c));
    iVar4 = *(int *)(param_1 + 0xb0);
  }
  if (*(char *)(param_1 + 0x94) == '\x01') {
    uVar1 = func_0x0c596fa0(*(undefined4 *)(iVar4 + 0xe0));
  }
  else {
    uVar1 = func_0x0c596de8();
  }
  iVar4 = *(int *)(param_1 + 0xb0);
  uVar5 = 0xc890135;
  if (*(char *)(param_1 + 0x94) == '\x01') {
    uVar5 = 0xc89011d;
  }
  uVar6 = *(uint *)(iVar4 + 8);
  if (uVar6 == 0) {
    uVar6 = 0x100;
    iVar7 = 0;
  }
  else {
    iVar7 = (int)uVar6 >> 0x1f;
  }
  uVar2 = (uint)((ulonglong)uVar1 * (ulonglong)uVar6);
  iVar7 = uVar6 * ((int)uVar1 >> 0x1f) + uVar1 * iVar7 +
          (int)((ulonglong)uVar1 * (ulonglong)uVar6 >> 0x20);
  if (iVar7 < 0) {
    bVar11 = 0xffffff00 < uVar2;
    uVar2 = uVar2 + 0xff;
    iVar7 = iVar7 + (uint)bVar11;
  }
  if (0 < *(int *)(param_1 + 0x90)) {
    iVar10 = 0;
    do {
      while( true ) {
        iVar8 = *(int *)(*(int *)(iVar4 + 0xe4) + iVar10 * 4);
        func_0x0c5976e8(iVar8,0);
        func_0x0c5962d0(iVar8,0);
        iVar4 = func_0x0c596100(iVar8,0,0x6c);
        iVar9 = *(int *)(param_1 + 0xb0);
        iStack_b0 = iVar4;
        func_0x0c595d30(&iStack_b0);
        fStack_88 = (float)(longlong)iVar4;
        uStack_84 = 0xcf000000;
        uStack_7c = *(undefined4 *)(iVar9 + 0x2c);
        uStack_ac = 0xc89306d;
        uStack_90 = 0x1c05e5c1;
        iStack_b0 = iVar8;
        fStack_80 = (float)(longlong)(int)uVar6;
        func_0x0c597680(&iStack_b0);
        iVar9 = *(int *)(param_1 + 0x84);
        if (iVar9 != iVar10) break;
        iVar4 = *(int *)(param_1 + 0xb0);
LAB_0c8909ce:
        iVar10 = iVar10 + 1;
        if (*(int *)(param_1 + 0x90) <= iVar10) goto LAB_0c8909e0;
      }
      if (*(char *)(param_1 + 0x94) == '\x01') {
        iVar3 = func_0x0c597850(iVar8);
        iVar4 = *(int *)(param_1 + 0xb0);
      }
      else {
        iVar3 = func_0x0c5967c8();
        iVar4 = *(int *)(param_1 + 0xb0);
      }
      iVar3 = (uVar2 >> 8 | iVar7 << 0x18) * (iVar10 - iVar9) - iVar3;
      if (iVar3 != 0) {
        func_0x0c595d30(&iStack_b0);
        fStack_80 = (float)(longlong)iVar3;
        fStack_88 = 0.0;
        uStack_84 = 0xcf000000;
        uStack_7c = *(undefined4 *)(iVar4 + 0x2c);
        uStack_90 = 0x1c05e5c1;
        iStack_b0 = iVar8;
        uStack_ac = uVar5;
        func_0x0c597680(&iStack_b0);
        iVar4 = *(int *)(param_1 + 0xb0);
        goto LAB_0c8909ce;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_1 + 0x90));
  }
LAB_0c8909e0:
  func_0x0c595d30(&iStack_b0);
  fStack_80 = 1.0;
  fStack_88 = 0.0;
  uStack_84 = 0xcf000000;
  uStack_7c = *(undefined4 *)(iVar4 + 0x2c);
  uStack_90 = 0x1c05e5c1;
  uStack_ac = 0;
  iStack_b0 = param_1;
  func_0x0c597680(&iStack_b0);
  iVar4 = func_0x0c597818(param_1,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x10) = 0xc898991;
  }
  return;
}


