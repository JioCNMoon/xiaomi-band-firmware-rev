// FUN_0c3e4788 @ 0xc3e4788  (thumb)

void FUN_0c3e4788(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar5 = *(undefined4 *)(param_1 + 0x70);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  iVar3 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
  FUN_0c6b5abc(uVar5,iVar3,uStack_30 * 1000 + uVar1,
               (iVar3 * 8 | uStack_30 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1),2);
  iStack_2c = CONCAT31(iStack_2c._1_3_,*(undefined1 *)(param_1 + 0xac));
  uStack_20 = *(undefined4 *)(iRam2010bcfc + 0xa8);
  FUN_0c130d20(3,0x2cb80080,0x2cb7ffb0,uStack_20,*(undefined1 *)(param_1 + 0xac));
  uStack_30 = CONCAT31(uStack_30._1_3_,2);
  uStack_24 = *(undefined4 *)(iRam2010bcfc + 0xa4);
  FUN_0c130d20(3,0x2cb80098,0x2cb7ffb0,*(undefined4 *)(iRam2010bcfc + 0x80),uStack_24);
  uVar4 = (uint)uRam2cd46428;
  uVar1 = FUN_0c2297a0(*(undefined4 *)(iRam2010bcfc + 0x7c),&uStack_30,uVar4);
  if (uVar1 != uVar4) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb800bc,0x2cb7ffb0,0xffffffff,*puVar2,*(undefined4 *)(iRam2010bcfc + 0x74));
  }
  return;
}


