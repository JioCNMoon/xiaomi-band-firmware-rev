// FUN_0c5e65a8 @ 0xc5e65a8  (thumb)

void FUN_0c5e65a8(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(3,0,0x2cc3e8bc,0x2cc3e42c);
  iVar2 = iRam20104da8;
  if (param_1 == 1) {
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    uVar1 = iStack_28 / 1000000;
    FUN_0ca4ef40(3,0,0x2cc3e89c,0x2cc3e42c,uStack_30 * 1000 + uVar1,
                 ((iStack_2c +
                  ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                   (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1));
    uVar3 = uRam2cdbc564;
    FUN_0c54f0a8(iVar2,uRam2cdbc564,0x19,400000,0);
    FUN_0c54f0a8(iVar2,uVar3,0x19,400000,1);
    FUN_0c54f0a8(iVar2,uVar3,0x19,400000,2);
    FUN_0c5db6e4(iVar2 + 0x28);
    *(undefined1 *)(iVar2 + 0x1b1) = 1;
    return;
  }
  if (param_1 != 2) {
    return;
  }
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  FUN_0ca4ef40(3,0,0x2cc3e8ac,0x2cc3e42c,uStack_30 * 1000 + uVar1,
               ((iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1));
  *(undefined1 *)(iVar2 + 0x1b1) = 0;
  FUN_0c5db6e4(iVar2 + 0x28);
  uVar3 = uRam2cdbc564;
  FUN_0c54f124(iVar2,uRam2cdbc564,0x19,0);
  FUN_0c54f124(iVar2,uVar3,0x19,1);
  uStack_20 = uVar3;
  uStack_1c = 2;
  iStack_28 = 1;
  (**(code **)(**(int **)(iVar2 + 4) + 0x18))(*(int **)(iVar2 + 4),iVar2,&uStack_20,0x19);
  return;
}


