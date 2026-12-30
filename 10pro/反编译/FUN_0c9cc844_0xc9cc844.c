// FUN_0c9cc844 @ 0xc9cc844  (thumb)

undefined4 FUN_0c9cc844(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_118 [256];
  
  iVar3 = *(int *)(param_1 + 0x68);
  if (*(int *)(iVar3 + 0x40) == 0) {
LAB_0c9cc856:
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_0c9d54c4(*(undefined4 *)(param_1 + 0x70),param_3);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2ccb2e34,0x2cb8991c,0x2cdbdf1c);
      if (*(int *)(param_1 + 0x48) != 0) {
LAB_0c9cc8b6:
        FUN_0c7a0478();
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
    }
    else {
      FUN_0c9bc404(param_2,auStack_118,0x100);
      FUN_0c130a40(auStack_118,0x2cb47aa8,0x100);
      FUN_0c130a40(auStack_118,*(undefined4 *)(iVar2 + 0x10),0x100);
      uVar1 = FUN_0c7a037c(*(undefined4 *)(iVar2 + 0x10),auStack_118);
      *(undefined4 *)(param_1 + 0x44) = uVar1;
      iVar3 = FUN_0c7a03b0(*(undefined4 *)(iVar2 + 0x10),*(undefined2 *)(iVar3 + 0x38),0);
      *(int *)(param_1 + 0x48) = iVar3;
      if (iVar3 != 0) {
        if (iVar3 == 0x2cce1734) goto LAB_0c9cc8b6;
        goto LAB_0c9cc856;
      }
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_0c7a0398();
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}


