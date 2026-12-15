// FUN_0c5c9980 @ 0xc5c9980  (thumb)

void FUN_0c5c9980(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    uStack_40 = param_2[2];
    uStack_3c = param_2[3];
    uStack_38 = param_2[4];
    uStack_34 = *(undefined4 *)(param_1 + 0x88);
    iStack_4c = 0;
    iStack_48 = 0;
    uStack_50 = 0;
    uStack_44 = 0;
    FUN_0ca61a5c(2,&uStack_50);
    uVar1 = iStack_48 / 1000000;
    iStack_30 = uStack_50 * 1000 + uVar1;
    iStack_2c = ((iStack_4c +
                 ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
                  (uint)(uStack_50 * 0x20 < uStack_50)) * 4 | uStack_50 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_50 * 0x7c,uStack_50)) * 8 | uStack_50 * 0x7d >> 0x1d) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000,uVar1);
    func_0x0c5964e0(*(undefined4 *)(param_1 + 0x28),&uStack_40);
    uStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    uStack_44 = 0;
    FUN_0ca61a5c(1,&uStack_50);
    FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x4c));
    FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x48));
    FUN_0ca9d35c(param_2[4]);
    FUN_0ca9d35c(param_2[3]);
    FUN_0ca9d35c(param_2[2]);
    FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    FUN_0c5a24ac(param_1,0,0x2cc3b180);
    return;
  }
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    FUN_0c9fbb04(3,0,0x2cc3b168,&stack0xffffffdc);
  }
  return;
}


