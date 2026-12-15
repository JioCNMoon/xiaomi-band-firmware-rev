// FUN_0c5c9aec @ 0xc5c9aec  (thumb)

void FUN_0c5c9aec(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  float afStack_60 [2];
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    afStack_60[0] = (float)*(byte *)(param_1 + 0x46);
    iStack_6c = 0;
    iStack_68 = 0;
    uStack_70 = 0;
    uStack_64 = 0;
    FUN_0ca61a5c(2,&uStack_70);
    uStack_50 = *(undefined4 *)(param_1 + 0x48);
    uStack_4c = *(undefined4 *)(param_1 + 0x4c);
    uStack_48 = param_2[2];
    uStack_44 = param_2[3];
    uStack_40 = param_2[4];
    uStack_34 = *(undefined4 *)(param_1 + 0x7c);
    uStack_2c = *(undefined4 *)(param_1 + 0x84);
    uVar1 = iStack_68 / 1000000;
    iStack_58 = uStack_70 * 1000 + uVar1;
    iStack_54 = ((iStack_6c +
                 ((((iStack_6c << 5 | uStack_70 >> 0x1b) - iStack_6c) -
                  (uint)(uStack_70 * 0x20 < uStack_70)) * 4 | uStack_70 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_70 * 0x7c,uStack_70)) * 8 | uStack_70 * 0x7d >> 0x1d) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_70 * 1000,uVar1);
    uStack_3c = *(undefined1 *)(param_1 + 0x74);
    uStack_38 = *(undefined4 *)(param_1 + 0x78);
    uStack_30 = *(undefined4 *)(param_1 + 0x80);
    func_0x0c5968d8(*(undefined4 *)(param_1 + 0x2c),afStack_60);
    uStack_70 = 0;
    iStack_6c = 0;
    iStack_68 = 0;
    uStack_64 = 0;
    FUN_0ca61a5c(1,&uStack_70);
    FUN_0ca9d35c(uStack_4c);
    FUN_0ca9d35c(uStack_50);
    FUN_0ca9d35c(afStack_60[0]);
    FUN_0ca9d35c(param_2[4]);
    FUN_0ca9d35c(param_2[3]);
    FUN_0ca9d35c(param_2[2]);
    FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    FUN_0c5a24ac(param_1,0,0x2cc3b1bc);
    return;
  }
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    FUN_0c9fbb04(3,0,0x2cc3b1a4,&stack0xffffffdc);
  }
  return;
}


