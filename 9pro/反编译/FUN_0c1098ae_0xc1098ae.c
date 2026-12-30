// FUN_0c1098ae @ 0xc1098ae  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1098ae(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  longlong lVar3;
  
  if (param_1 < 1) {
    lVar3 = num_connects(0);
  }
  else {
    FUN_0c0ffec8();
    FUN_0c0ffd16();
    uVar1 = FUN_0c108958();
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    uVar1 = FUN_0c108958();
    *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
    uVar1 = FUN_0c108958();
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    uVar1 = FUN_0c108958();
    *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
    uVar1 = FUN_0c108958();
    *(undefined4 *)(unaff_r7 + 8) = uVar1;
    uVar1 = FUN_0c108958();
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    iVar2 = FUN_0c10889c();
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = FUN_0c0fff1c();
    }
    FUN_0c0ffd16();
    *(undefined4 *)(unaff_r7 + 0x24) = uVar1;
    lVar3 = FUN_0c0712f4(unaff_r7 + 4);
    stop_button_cb();
  }
  if (lVar3 == -1) {
    uVar1 = FUN_0c100968();
  }
  else {
    FUN_0c107540();
    uVar1 = 1;
  }
  return uVar1;
}


