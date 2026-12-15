// FUN_0c3f4dce @ 0xc3f4dce  (thumb)

undefined4 * FUN_0c3f4dce(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  FUN_0c9c24dc(param_1,0x40);
  uVar2 = (uint)*param_2;
  if (uVar2 < 9) {
    if (*(int *)(uVar2 * 8 + 0x2cdaa080) != 0) {
      FUN_0c9c23d4(param_1,*(undefined4 *)(uVar2 * 8 + 0x2cdaa07c));
      uVar2 = (uint)*param_2;
    }
  }
  else {
    FUN_0c45f594(1,0x2cc1bb98,0x2cc1bb80);
    uVar2 = (uint)*param_2;
  }
  if (uVar2 == 5) {
    FUN_0c9c2adc(param_1,0x28);
    FUN_0c9c44b0(*(undefined4 *)(param_2 + 4),&uStack_1c);
    iVar1 = iStack_14;
    uVar2 = uStack_18;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar1 = (int)&uStack_1c + 1;
      uVar2 = uStack_1c >> 1 & 0x7f;
    }
    FUN_0c9c25bc(param_1,iVar1,uVar2);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
    FUN_0c9c2adc(param_1,0x2c);
    FUN_0c9c44b0(*(undefined4 *)(param_2 + 8),&uStack_1c);
    iVar1 = iStack_14;
    uVar2 = uStack_18;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar1 = (int)&uStack_1c + 1;
      uVar2 = uStack_1c >> 1 & 0x7f;
    }
    FUN_0c9c25bc(param_1,iVar1,uVar2);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
    FUN_0c9c2adc(param_1,0x2c);
    FUN_0c9c44b0(*(undefined4 *)(param_2 + 0xc),&uStack_1c);
    iVar1 = iStack_14;
    uVar2 = uStack_18;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar1 = (int)&uStack_1c + 1;
      uVar2 = uStack_1c >> 1 & 0x7f;
    }
    FUN_0c9c25bc(param_1,iVar1,uVar2);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
    FUN_0c9c2adc(param_1,0x2c);
    FUN_0c9c44b0(*(undefined4 *)(param_2 + 0x10),&uStack_1c);
    iVar1 = iStack_14;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      uStack_18 = uStack_1c >> 1 & 0x7f;
      iVar1 = (int)&uStack_1c + 1;
    }
    FUN_0c9c25bc(param_1,iVar1,uStack_18);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  else {
    if (uVar2 != 8) {
      return param_1;
    }
    FUN_0c9c2adc(param_1,0x28);
    FUN_0c9c352c(&uStack_1c,*(undefined4 *)(param_2 + 0x18));
    iVar1 = iStack_14;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      uStack_18 = uStack_1c >> 1 & 0x7f;
      iVar1 = (int)&uStack_1c + 1;
    }
    FUN_0c9c25bc(param_1,iVar1,uStack_18);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
    FUN_0c9c2adc(param_1,0x2c);
    uVar2 = (uint)param_2[0x1c];
    if (uVar2 < 6) {
      if (*(int *)(uVar2 * 8 + 0x2cdaa26c) != 0) {
        FUN_0c9c25bc(param_1,*(undefined4 *)(uVar2 * 8 + 0x2cdaa268));
      }
    }
    else {
      FUN_0c45f594(1,0x2cc1bbd4,0x2cc1bbb8);
    }
  }
  FUN_0c9c2adc(param_1,0x29);
  return param_1;
}


