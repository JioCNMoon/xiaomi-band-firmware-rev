// FUN_0c5c9070 @ 0xc5c9070  (thumb)

void FUN_0c5c9070(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  int iStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined2 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c596e18(&iStack_60,0,0x48);
  uStack_a0 = 0;
  iStack_9c = 0;
  iStack_98 = 0;
  uStack_94 = 0;
  FUN_0ca61a5c(2,&uStack_a0);
  uVar1 = iStack_98 / 1000000;
  iVar2 = uStack_a0 * 1000 + uVar1;
  iVar3 = ((iStack_9c +
           ((((iStack_9c << 5 | uStack_a0 >> 0x1b) - iStack_9c) -
            (uint)(uStack_a0 * 0x20 < uStack_a0)) * 4 | uStack_a0 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_a0 * 0x7c,uStack_a0)) * 8 | uStack_a0 * 0x7d >> 0x1d) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_a0 * 1000,uVar1);
  iStack_60 = iVar2;
  iStack_5c = iVar3;
  uStack_58 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x44));
  uStack_50 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x48));
  fStack_48 = *(float *)(param_2 + 0x14);
  fStack_44 = *(float *)(param_2 + 0x1c);
  if (NAN(fStack_48)) {
    fStack_48 = 0.0;
  }
  if (NAN(fStack_44)) {
    fStack_44 = 0.0;
  }
  fStack_40 = *(float *)(param_2 + 0x20);
  fStack_3c = *(float *)(param_2 + 0x30);
  if (NAN(fStack_40)) {
    fStack_40 = 0.0;
  }
  if (NAN(fStack_3c)) {
    fStack_3c = 0.0;
  }
  fStack_28 = (float)(longlong)*(int *)(param_2 + 0x38);
  uStack_24 = *(undefined4 *)(param_2 + 0x24);
  uStack_20 = *(undefined4 *)(param_2 + 0x28);
  uStack_1c = *(undefined4 *)(param_2 + 0x2c);
  uStack_2c = (undefined2)*(undefined4 *)(param_2 + 0x3c);
  uVar4 = FUN_0ca9dd58(iVar2,iVar3,1000,0);
  *(undefined8 *)(param_1 + 0x80) = uVar4;
  *(undefined1 *)(param_1 + 0x7e) = *(undefined1 *)(param_2 + 0x40);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0caf6100(&uStack_a0,*(int *)(param_1 + 0x2c),&iStack_60,*(undefined1 *)(param_1 + 0x38));
    FUN_0c5c8f3c(param_1,&iStack_60,&uStack_a0);
    if (*(char *)(param_1 + 0x7c) != '\0') {
      uStack_84 = 0;
      uStack_70 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
    }
    FUN_0c5c8964(param_1,&uStack_a0);
  }
  if ((*(int *)(param_1 + 0x28) != 0) &&
     (iVar2 = FUN_0caf8aa4(*(int *)(param_1 + 0x28),&iStack_60), iVar2 != 0)) {
    FUN_0ca4ef40(3,0,0x2cc3b08c,0x2cc3aac8,iVar2);
    return;
  }
  return;
}


