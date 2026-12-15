// FUN_0c5c8d50 @ 0xc5c8d50  (thumb)

void FUN_0c5c8d50(undefined4 param_1,undefined2 *param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar4 = *param_3 - 1 & 0xff;
  if (uVar4 < 4) {
    uVar7 = *(undefined4 *)(uVar4 * 4 + 0x2cdbef8c);
  }
  else {
    uVar7 = 0x2ccef414;
  }
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  uVar4 = uStack_30 * 0x7d;
  iVar3 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
  uVar1 = iStack_28 / 1000000;
  uVar5 = uStack_30 * 1000;
  uStack_24 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  FUN_0ca61a5c(2,&uStack_30);
  uVar2 = iStack_28 / 1000000;
  iVar6 = uStack_30 * 1000 + uVar2;
  FUN_0c5a24ac(param_1,1,0x2cc3b010,iVar6,uVar5 + uVar1,
               (iVar3 * 8 | uVar4 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1),iVar6,
               ((iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
               ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar2),uVar7,*param_2);
  return;
}


