// widget_enable @ 0xc0f9e4e  (thumb)

void widget_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar5 + 0x51) == '\0') {
    return;
  }
  uVar6 = *(uint *)(iVar5 + 0x14);
  if (*(char *)(iVar5 + 0x4e) == '\x01') {
    if (uVar6 == 0) {
      uVar4 = *(uint *)(iVar5 + 0x10);
      uVar6 = 1;
      if (*(int *)(iVar5 + 0xc) < 1) {
LAB_0c0f9f2a:
        FUN_0c0f7418(iVar5,*(undefined4 *)(iVar5 + 0x80),*(undefined4 *)(iVar5 + 0x88),uVar6,param_4
                    );
        FUN_0c0f7418(iVar5,*(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 0x94));
        app_alipay_register(param_1);
        puVar3 = (undefined4 *)
                 func_0x0c476980(param_1,*(undefined1 *)(iVar5 + 0x4c),iVar5 + 0x58,
                                 *(undefined4 *)(iVar5 + 0x80));
        func_0x0c476980(param_1,*(undefined1 *)(iVar5 + 0x4c),puVar3,*(undefined4 *)(iVar5 + 0x88));
        *(undefined4 *)(iVar5 + 0x88) = *(undefined4 *)(iVar5 + 0x84);
        *(undefined4 *)(iVar5 + 0x84) = *puVar3;
        *(undefined4 *)(iVar5 + 0x80) = *(undefined4 *)(iVar5 + 0x58);
        puVar3 = (undefined4 *)
                 func_0x0c476980(param_1,*(undefined1 *)(iVar5 + 0x4c),iVar5 + 0x60,
                                 *(undefined4 *)(iVar5 + 0x8c));
        func_0x0c476980(param_1,*(undefined1 *)(iVar5 + 0x4c),puVar3,*(undefined4 *)(iVar5 + 0x94));
        *(undefined4 *)(iVar5 + 0x94) = *(undefined4 *)(iVar5 + 0x90);
        *(undefined4 *)(iVar5 + 0x90) = *puVar3;
        *(undefined4 *)(iVar5 + 0x8c) = *(undefined4 *)(iVar5 + 0x60);
        func_0x0c476980(param_1,*(undefined1 *)(iVar5 + 0x4c),iVar5 + 0x78,0);
        wxpay_get_paycode(param_1,iVar5);
        FUN_0c0f7fde(iVar5);
        *(uint *)(iVar5 + 0x10) = uVar4;
        return;
      }
      iVar7 = (uint)*(byte *)(iVar5 + 0x50) * (uVar4 / 100);
      uVar6 = uVar4 + iVar7 * 4;
      if ((uint)(*(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 8)) <= uVar6) goto LAB_0c0f9f2a;
      FUN_0c0f8182(iVar5);
      uVar2 = widget_update(param_1,iVar5);
      if (uVar4 + ((uint)(iVar7 * 4) >> 1) <= (uint)(*(int *)(iVar5 + 8) + *(int *)(iVar5 + 0xc))) {
        *(undefined4 *)(iVar5 + 0x14) = uVar2;
        goto LAB_0c0f9f22;
      }
      goto LAB_0c0fa020;
    }
    FUN_0c0f8182(iVar5);
  }
  else if (uVar6 == 0) {
    uVar6 = (uint)*(byte *)(iVar5 + 0x55);
    if (uVar6 < 0x1f) {
      uVar4 = 1 << uVar6;
    }
    else {
      uVar4 = 0x7fffffff;
    }
    uVar8 = (uint)*(byte *)(iVar5 + 0x54) << 2 | 1;
    if (uVar6 < 0x1f) {
      uVar4 = uVar8 * (uVar4 >> 4);
    }
    iVar7 = uVar8 * (*(uint *)(iVar5 + 0xc) >> 4);
    do {
      iVar1 = FUN_0c0f8ed4(param_1);
      iVar7 = iVar7 - iVar1;
      if (iVar7 == -uVar4 || (int)(iVar7 + uVar4) < 0 != SBORROW4(iVar7,-uVar4)) {
        if (*(char *)(iVar5 + 0x4d) != '\b') {
          FUN_0c0f7fc0(iVar5,iVar7 / (int)uVar8 << 4);
          return;
        }
        break;
      }
    } while (*(char *)(iVar5 + 0x4d) != '\b');
LAB_0c0f9f22:
    FUN_0c0f7ffc(iVar5);
    return;
  }
  FUN_0c0f8fe8(param_1,1);
  uVar4 = app_alipay_register(param_1);
  if (uVar6 + (uVar6 >> 3) <= uVar4) {
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 8) + *(int *)(iVar5 + 0xc);
    FUN_0c0f83f6(param_1);
    FUN_0c0f8fe8(param_1,0x100);
    FUN_0c0f7ffc(iVar5);
    *(uint *)(iVar5 + 0x14) = uVar4;
    return;
  }
  FUN_0c0f9cc2(param_1,iVar5);
LAB_0c0fa020:
  FUN_0c0f7fde(iVar5);
  return;
}


