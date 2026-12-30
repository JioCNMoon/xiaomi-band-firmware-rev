// FUN_0c805dc8 @ 0xc805dc8  (thumb)

undefined4 FUN_0c805dc8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  iStack_28 = 0x2cda79d0;
  iStack_24 = param_1;
  piStack_18 = &iStack_28;
  uVar1 = FUN_0c802afc(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x58),
                       *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x40),&iStack_28);
  if (piStack_18 == &iStack_28) {
    pcVar2 = *(code **)(iStack_28 + 0x10);
    if (pcVar2 != (code *)&UNK_0c8c5cd5) {
LAB_0c805e20:
      (*pcVar2)(piStack_18);
      return uVar1;
    }
  }
  else if (piStack_18 != (int *)0x0) {
    pcVar2 = *(code **)(*piStack_18 + 0x14);
    if (pcVar2 != (code *)&UNK_0c8c5ce1) goto LAB_0c805e20;
    FUN_0c688864(piStack_18,8);
  }
  return uVar1;
}


