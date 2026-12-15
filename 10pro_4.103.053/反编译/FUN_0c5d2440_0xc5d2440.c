// FUN_0c5d2440 @ 0xc5d2440  (thumb)

void FUN_0c5d2440(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != 0x2cd93e0c) {
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar5 = FUN_0ca4efc4();
    if (iVar5 != 0) {
      FUN_0c9fbb04(3,0,0x2cc3cbbc,&stack0xffffffdc);
    }
    return;
  }
  uVar3 = func_0x0c595f10(param_4[2],param_4[3],param_4[4]);
  if (*(byte *)(param_1 + 0x2c) != uVar3) {
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_38 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar1 = uStack_38 * 0x3e01;
    iVar5 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uStack_30 = (int)uStack_30 / 1000;
    uVar4 = uStack_38 * 0xf8040;
    bVar6 = CARRY4(uStack_38 * 999999,uStack_38);
    uVar2 = uStack_38 * 1000000;
    uStack_38 = uVar2 + uStack_30;
    iStack_34 = iStack_34 +
                (((iVar5 * 0x40 | uVar1 >> 0x1a) - iVar5) - (uint)(uVar4 < uVar1)) + (uint)bVar6 +
                ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar2,uStack_30);
    uStack_30 = uVar3;
    FUN_0c287554(*(undefined4 *)(param_1 + 0x30),&uStack_38,uRam2cd80e6c);
    FUN_0ca4ef40(6,0,0x2cc3cbcc,0x2cc3cb98,uVar3);
  }
  uStack_38 = 0;
  *(char *)(param_1 + 0x2c) = (char)uVar3;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,&uStack_38);
  FUN_0ca9d35c(param_4[4]);
  FUN_0ca9d35c(param_4[3]);
  FUN_0ca9d35c(param_4[2]);
  FUN_0ca9dd58(*param_4,param_4[1],1000,0);
  FUN_0c5a24ac(param_1,0,0x2cc3cbdc);
  return;
}


