// FUN_0c567d7c @ 0xc567d7c  (thumb)

undefined4 FUN_0c567d7c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  func_0x0c4c8090();
  iVar3 = **(int **)(param_1 + 0x18);
  if (param_2 < iVar3) {
    param_2 = param_2 * 0x2c;
    iVar4 = (*(int **)(param_1 + 0x18))[1];
    iVar3 = iVar4 + param_2;
    if (iVar3 != 0) {
      uVar1 = FUN_0c408514(param_1);
      func_0x0c4c8420(uVar1,0x148);
      FUN_0c408560(uVar1,*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar4 + param_2),
                   *(undefined4 *)(iVar3 + 0xc),0,*(undefined1 *)(iVar3 + 0x28),
                   *(undefined1 *)(iVar3 + 0x15));
      if (*(char *)(iVar3 + 8) != '\0') {
        uVar2 = FUN_0c408ae0(uVar1);
        func_0x0c4c8d60(uVar2,*(undefined4 *)(iVar4 + param_2),*(undefined4 *)(iVar3 + 4));
      }
      if (*(char *)(iVar3 + 0x14) != '\0') {
        uVar2 = FUN_0c408b30(uVar1);
        func_0x0c4c8d60(uVar2,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10));
      }
      if (*(int *)(iVar3 + 0x1c) != 0) {
        uVar2 = FUN_0c408c60(uVar1);
        func_0x0c4c83f0(uVar2,*(undefined4 *)(iVar3 + 0x1c),7,*(undefined4 *)(iVar3 + 0x20));
      }
      if (*(int *)(iVar3 + 0x18) != 0) {
        func_0x0c4c83f0(uVar1,*(int *)(iVar3 + 0x18),7,*(undefined4 *)(iVar3 + 0x20));
      }
      FUN_0c408ce0(uVar1,0);
      FUN_0c408ca0(uVar1,*(undefined1 *)(iVar3 + 0x29));
      return uVar1;
    }
  }
  else {
    FUN_0c130d20(3,0x2cbd958c,0x2cb8629c,0x2cd37710,param_2,iVar3);
  }
  return 0;
}


