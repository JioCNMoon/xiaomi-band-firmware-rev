// FUN_0c56c958 @ 0xc56c958  (thumb)

undefined4 FUN_0c56c958(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r12;
  
  *(undefined4 *)(param_1 + -0x2e0) = param_3;
  *(undefined4 *)(param_1 + -0x2dc) = in_r12;
  iVar1 = FUN_0c3fb834((undefined4 *)(param_1 + -0x2e0));
  if (iVar1 == 0) {
    uVar2 = 0x2cbda630;
  }
  else {
    uVar2 = 0x2cbda5fc;
  }
  return uVar2;
}


