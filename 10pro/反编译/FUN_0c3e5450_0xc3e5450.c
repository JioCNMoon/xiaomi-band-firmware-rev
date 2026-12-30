// FUN_0c3e5450 @ 0xc3e5450  (thumb)

void FUN_0c3e5450(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined1 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  FUN_0c130d20(3,0x2cb801e0,0x2cb7ffb0,bRam2010bd01);
  if (2 < bRam2010bd01) {
    return;
  }
  *(undefined1 *)(param_1 + 0xac) = 1;
  uStack_2c = 1;
  uRam2010bd00 = 0;
  FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
  FUN_0c360e74(param_1,0x2cd46484,0,0);
  uStack_20 = *(undefined4 *)(iRam2010bcfc + 0xa8);
  uStack_44 = 0;
  iStack_48 = param_1;
  FUN_0c130d20(3,0x2cb8020c,0x2cb7ffb0);
  auStack_30[0] = 2;
  uStack_24 = *(undefined4 *)(iRam2010bcfc + 0xa4);
  *(undefined4 *)(iRam2010bcfc + 0x80) = uStack_24;
  FUN_0c130d20(3,0x2cb80098,0x2cb7ffb0,uStack_24,uStack_24);
  uVar4 = (uint)uRam2cd46428;
  uVar1 = FUN_0c2297a0(*(undefined4 *)(iRam2010bcfc + 0x7c),auStack_30,uVar4);
  if (uVar1 != uVar4) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb800bc,0x2cb7ffb0,0xffffffff,*puVar2,*(undefined4 *)(iRam2010bcfc + 0x74));
  }
  uVar5 = *(undefined4 *)(iRam2010bcfc + 0x70);
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_0c141fe0(0,&uStack_40);
  uVar1 = iStack_38 / 1000000;
  iVar3 = iStack_3c +
          ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
           (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_40 * 0x7c,uStack_40);
  FUN_0c6b5abc(uVar5,iVar3,uStack_40 * 1000 + uVar1,
               (iVar3 * 8 | uStack_40 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar1),6);
  FUN_0c3e412c(&iStack_48);
  uStack_44 = CONCAT31(uStack_44._1_3_,1);
  FUN_0c3e412c(&iStack_48);
  iVar3 = iRam2010bcfc;
  *(undefined4 *)(iRam2010bcfc + 0xa4) = 0;
  *(undefined4 *)(iVar3 + 0xa8) = 0;
  uRam2010bd10 = 0;
  *(undefined1 *)(iVar3 + 0x84) = 0;
  *(undefined4 *)(iVar3 + 0x80) = 0;
  return;
}


