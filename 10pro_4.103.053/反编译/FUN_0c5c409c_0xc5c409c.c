// FUN_0c5c409c @ 0xc5c409c  (thumb)

void FUN_0c5c409c(int *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  bVar1 = *(byte *)(param_2 + 8);
  uVar3 = (uint)bVar1;
  if (uVar3 != 0) {
    param_1[5] = param_1[5] | 2;
    (**(code **)(*param_1 + 0x14))();
    FUN_0ca4ef40(6,0,0x2cc3a4d8,0x2cc3a494,1);
    return;
  }
  param_1[5] = param_1[5] & 0xfffffffd;
  (**(code **)(*param_1 + 0x14))();
  FUN_0ca4ef40(6,0,0x2cc3a4d8,0x2cc3a494,0);
  uStack_40 = uVar3;
  uStack_3c = uVar3;
  uStack_38 = uVar3;
  uStack_34 = uVar3;
  uStack_30 = uVar3;
  uStack_2c = uVar3;
  uStack_28 = uVar3;
  uStack_24 = uVar3;
  FUN_0ca61a5c(1,&uStack_30);
  iVar4 = uStack_2c +
          ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar2 = (int)uStack_28 / 1000;
  uStack_40 = uStack_30 * 1000000 + uVar2;
  uStack_3c = uStack_2c +
              (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
              (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
              (uint)CARRY4(uStack_30 * 999999,uStack_30) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar2);
  FUN_0c287554(param_1[3],&uStack_40,uRam2ce0a764);
  *(byte *)(param_1 + 10) = bVar1;
  uStack_30 = uVar3;
  uStack_2c = uVar3;
  uStack_28 = uVar3;
  uStack_24 = uVar3;
  FUN_0ca61a5c(2,&uStack_30);
  param_1[9] = uStack_30;
  *(byte *)param_1[6] = bVar1;
  return;
}


