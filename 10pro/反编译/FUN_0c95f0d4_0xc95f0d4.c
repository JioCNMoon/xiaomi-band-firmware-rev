// FUN_0c95f0d4 @ 0xc95f0d4  (thumb)

undefined4 FUN_0c95f0d4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  int *piStack_20;
  
  iVar1 = FUN_0c8ce33c();
  if (iVar1 == 0) {
    return 0;
  }
  piVar3 = (int *)param_3[1];
  if (*piVar3 != 0x200 || piVar3[1] != 0) {
    return 1;
  }
  uStack_2c = *param_3;
  uStack_24 = *(undefined1 *)piVar3[2];
  uStack_28 = *(undefined4 *)(param_3[2] + 8);
  iStack_30 = 0x2cdb68b0;
  piStack_20 = &iStack_30;
  FUN_0c88eda0(param_2,uStack_2c,&iStack_30);
  if (piStack_20 == &iStack_30) {
    pcVar2 = *(code **)(iStack_30 + 0x10);
    if (pcVar2 == (code *)&UNK_0ca1b241) {
      return 0;
    }
  }
  else {
    if (piStack_20 == (int *)0x0) {
      return 0;
    }
    pcVar2 = *(code **)(*piStack_20 + 0x14);
    if (pcVar2 == (code *)&UNK_0ca1b24d) {
      FUN_0c688864(piStack_20,0x10);
      return 0;
    }
  }
  (*pcVar2)();
  return 0;
}


