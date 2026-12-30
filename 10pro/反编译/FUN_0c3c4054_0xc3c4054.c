// FUN_0c3c4054 @ 0xc3c4054  (thumb)

void FUN_0c3c4054(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,&uStack_30);
  uVar1 = uStack_30 * 0x3e01;
  iVar5 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar2 = iStack_28 / 1000;
  uVar4 = uStack_30 * 0xf8040;
  bVar6 = CARRY4(uStack_30 * 999999,uStack_30);
  uVar3 = uStack_30 * 1000000;
  uStack_30 = uVar3 + uVar2;
  iStack_2c = iStack_2c +
              (((iVar5 * 0x40 | uVar1 >> 0x1a) - iVar5) - (uint)(uVar4 < uVar1)) + (uint)bVar6 +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  iStack_28 = FUN_0c67e49c(param_1,param_2);
  uStack_24 = FUN_0c67e49c(param_3,param_4);
  FUN_0c2297a0(*(undefined4 *)(param_5 + 0x68),&uStack_30,uRam2cd113b0);
  FUN_0c67ddfc(uStack_24);
  FUN_0c67ddfc(iStack_28);
  FUN_0c130d20(7,0x2cb7bcc0,0x2cb7bbbc);
  return;
}


