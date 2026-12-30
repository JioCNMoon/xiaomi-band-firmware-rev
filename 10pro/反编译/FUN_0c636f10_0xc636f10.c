// FUN_0c636f10 @ 0xc636f10  (thumb)

undefined4 FUN_0c636f10(int param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uStack_2c;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 == (byte *)0x0) {
    if (*(int *)(param_1 + 0x380) == 0) {
      FUN_0c130d20(6,0x2cc0bec4,0x2cd48ce8);
    }
    else {
      iVar3 = FUN_0c149b54();
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x380) = 0;
        FUN_0c130d20(6,0x2cc0be9c,0x2cd48ce8);
      }
      else {
        FUN_0c130d20(3,0x2cc0be74,0x2cd48ce8);
      }
    }
    hikjnlmban(param_1,0);
    hook_on_keyevent(param_1,5);
    if (cRam20125670 == '\0') {
      return 0;
    }
    FUN_0c0e79b4(0x200dee90);
    cRam20125670 = 0;
    FUN_0c130d20(4,0x2cc0be48,0x2cd48cfc);
    return 0;
  }
  bVar1 = *param_2;
  if (bVar1 != 0) {
    return 0;
  }
  iVar3 = FUN_0c636e54(param_1 + 0x380,param_2,*(undefined4 *)(param_1 + 0xe4),0);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cc0bf84,0x2cd48b54);
    return 0xffffffff;
  }
  uStack_2c = (uint)bVar1;
  iVar3 = FUN_0c63793c(param_1,&uStack_2c);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cc0bfa8,0x2cd48b34);
  }
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  iVar3 = *(int *)(param_1 + 0x3bc) * 0x2c + param_1;
  *(uint *)(param_1 + 0x3b8) = uStack_2c;
  uStack_1c = *(undefined4 *)(iVar3 + 0x33c);
  uStack_14 = *(undefined4 *)(param_1 + 0x3c4);
  uStack_18 = *(undefined4 *)(iVar3 + 0x338);
  uStack_20 = 0;
  iVar3 = FUN_0c2296fc(0x2ccdb918,auStack_28,0,1,0);
  if ((iVar3 < 0) || (iVar3 = FUN_0c229650(), iVar3 < 0)) {
    FUN_0c130d20(3,0x2cc0bdc8,0x2cd48bc8);
  }
  hikjnlmban(param_1,1);
  if (cRam20125670 == '\0') {
    FUN_0c0e78f0(0x200dee90);
    cRam20125670 = '\x01';
    FUN_0c130d20(4,0x2cc0be1c,0x2cd48d0c);
  }
  auStack_28[0] = 0;
  iVar3 = FUN_0c635668();
  if (iVar3 == 0) {
    if ((*(int *)(param_1 + 0xc0) < 1) ||
       (iVar3 = miwear_init_steps(param_1,auStack_28), -1 < iVar3)) {
LAB_0c636fb6:
      *(undefined4 *)(param_1 + 0x3c4) = auStack_28[0];
      if (*(char *)(param_1 + 0x37c) == '\0') {
        *(undefined1 *)(param_1 + 0x306) = 1;
        return 0;
      }
      goto LAB_0c637026;
    }
    FUN_0c130d20(3,0x2cc0bab0,0x2cd48b9c);
    cVar2 = *(char *)(param_1 + 0x37c);
  }
  else {
    iVar3 = FUN_0c637270(param_1,auStack_28);
    if (-1 < iVar3) goto LAB_0c636fb6;
    FUN_0c130d20(3,0x2cc0ba88,0x2cd48b9c);
    cVar2 = *(char *)(param_1 + 0x37c);
  }
  if (cVar2 == '\0') {
    *(undefined1 *)(param_1 + 0x306) = 4;
    return 0;
  }
LAB_0c637026:
  *(undefined1 *)(param_1 + 0x306) = 2;
  return 0;
}


