// FUN_0c5dfce8 @ 0xc5dfce8  (thumb)

undefined4 FUN_0c5dfce8(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar2 = param_2[2];
  if (0x7fffff < uVar2) {
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    uVar1 = iStack_28 / 1000000;
    iVar3 = uStack_30 * 1000 + uVar1;
    iVar4 = ((iStack_2c +
             ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
              (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1);
    FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar6 = 0;
    FUN_0c5a24ac(param_1,0,0x2cc3dac8);
    uVar5 = FUN_0ca9dd58(*param_2,param_2[1],1000,0,iVar3,iVar4,uVar6);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar6 = func_0x0c597380(*(undefined4 *)(param_1 + 0x2c),uVar6,(int)uVar5,uVar6,uVar2 - 0x800000)
    ;
    return uVar6;
  }
  FUN_0ca4ef40(3,0,0x2cc3dab4,0x2cc3d9e4,uVar2);
  return 0;
}


