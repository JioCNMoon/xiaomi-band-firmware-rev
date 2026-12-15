// FUN_0c5e64dc @ 0xc5e64dc  (thumb)

void FUN_0c5e64dc(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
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
  *(undefined1 *)(param_1 + 0x1b1) = 0;
  FUN_0c5db6e4(param_1 + 0x28);
  uVar2 = uRam2cdbc564;
  FUN_0c54f124(param_1,uRam2cdbc564,0x19,0);
  FUN_0c54f124(param_1,uVar2,0x19,1);
  uStack_20 = uVar2;
  iStack_28 = 1;
  (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_1,&uStack_20,0x19);
  return;
}


