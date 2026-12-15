// FUN_0c707c70 @ 0xc707c70  (thumb)

void FUN_0c707c70(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uStack_a8;
  int iStack_a4;
  undefined1 auStack_98 [128];
  
  uVar1 = FUN_0c89d658();
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  func_0x0c5964c0(uVar1,0x128);
  FUN_0c909364(*(undefined4 *)(param_1 + 0x38),0x20119f74,0xff,0);
  func_0x0c597290(*(undefined4 *)(param_1 + 0x38),1,0x10);
  func_0x0c596e18(auStack_98,0,0x80);
  FUN_0c704d84(param_2,param_3,auStack_98,0x80,param_4);
  func_0x0c595c20(*(undefined4 *)(param_1 + 0x38),auStack_98);
  func_0x0c596ca0(*(undefined4 *)(param_1 + 0x38),0);
  FUN_0ca61a5c(1,&uStack_a8);
  if (iStack_a4 < (int)(uint)(uStack_a8 < *(uint *)(param_2 + 0xc))) {
    if (-iStack_a4 < (int)(uint)(*(uint *)(param_2 + 0x10) < uStack_a8)) goto LAB_0c707d22;
  }
  else if (-iStack_a4 < (int)(uint)(*(uint *)(param_2 + 0x10) < uStack_a8)) {
LAB_0c707d22:
    if (*(char *)(param_2 + 0x14) == '\0') {
      func_0x0c5966a0(*(undefined4 *)(param_1 + 0x38),0x666666);
      goto LAB_0c707d0e;
    }
  }
  else if (*(char *)(param_2 + 0x14) == '\0') {
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x38),0x4788ff);
    goto LAB_0c707d0e;
  }
  func_0x0c5966a0(*(undefined4 *)(param_1 + 0x38),0xffffff,0);
LAB_0c707d0e:
  FUN_0c89d674(*(undefined4 *)(param_1 + 0x38));
  return;
}


