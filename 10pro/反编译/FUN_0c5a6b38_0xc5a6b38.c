// FUN_0c5a6b38 @ 0xc5a6b38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5a6b38(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int iVar3;
  int unaff_r5;
  int *unaff_r8;
  undefined4 uVar4;
  
  FUN_0c408560();
  func_0x0c4c83f0(*(undefined4 *)(unaff_r5 + 0xc),&UNK_0c661455,7,0xd);
  FUN_0c408ce0(*(undefined4 *)(unaff_r5 + 0xc));
  if (iRam2011f958 != 0) {
    uVar2 = FUN_0c408514();
    *(undefined4 *)(unaff_r5 + 0x10) = uVar2;
    func_0x0c4c8420(uVar2,0x148);
    uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
    uVar2 = FUN_0c125c38(0x2cbe5d20);
    FUN_0c408560(uVar4,0x2cbe65e4,uVar2,0);
    func_0x0c4c83f0(*(undefined4 *)(unaff_r5 + 0x10),&UNK_0c661455,7,0xe);
    FUN_0c408ce0(*(undefined4 *)(unaff_r5 + 0x10),0);
  }
  iVar3 = *unaff_r4;
  if (0 < iRam2011f948) {
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cbe5698,0x2cb8d474,0x2cd3dfc0);
    }
    else {
      iRam2011f994 = func_0x0c4c7a40(0x60);
      if (iRam2011f994 == 0) {
        FUN_0c130d20(3,0x2cbe660c,0x2cb8d474,0x2cd3dfc0);
      }
      else {
        func_0x0c4c9520(iRam2011f994,0,0x60);
        uVar2 = func_0x0c4c81e0(iVar3,0);
        FUN_0c5a161c();
        func_0x0c4c89c0(uVar2,0);
        func_0x0c4c7c60(uVar2,0);
        func_0x0c4c80a0(uVar2,0);
        func_0x0c4c93c0(uVar2,0);
        iVar3 = iRam2011f994;
        FUN_0c130d20(6,0x2cbe666c,0x2cbe5ff4,0x2cd3dfac);
        if (iRam2011f954 == 0) {
          uVar4 = FUN_0c125c38(0x2cbe5f84);
          iRam2011f954 = FUN_0c566ddc(uVar2,_FUN_0c5a660c,uVar4);
          FUN_0c5a288c(iRam2011f954,iVar3,uRam2011f94c);
        }
      }
    }
  }
  iVar3 = *unaff_r4;
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbe66bc,0x2cb8d474,0x2cd3df9c);
  }
  else {
    FUN_0c130d20(6,0x2cbe6708,0x2cb8629c,0x2cd3df9c);
    if (cRam2011f945 != '\0') {
      uRam2011f970 = func_0x0c4c7a40(0x28);
      func_0x0c4c9520(uRam2011f970,0,0x28);
      uVar2 = func_0x0c4c81e0(iVar3,0);
      FUN_0c5a161c();
      func_0x0c4c89c0(uVar2,0);
      func_0x0c4c7c60(uVar2,0);
      func_0x0c4c80a0(uVar2,0);
      func_0x0c4c93c0(uVar2,0);
      FUN_0c5a5a4c(uVar2,uRam2011f970);
    }
  }
  iVar3 = *unaff_r4;
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbe5698,0x2cb8d474,0x2cd3df74);
  }
  else {
    iRam2011f980 = func_0x0c4c7a40(8);
    if (iRam2011f980 == 0) {
      FUN_0c130d20(3,0x2cbe6724,0x2cb8d474,0x2cd3df74);
    }
    else {
      func_0x0c4c9520(iRam2011f980,0,8);
      iRam2011f990 = func_0x0c4c7a40(0xc);
      if (iRam2011f990 == 0) {
        FUN_0c130d20(3,0x2cbe6748,0x2cb8d474,0x2cd3df74);
      }
      else {
        func_0x0c4c9520(iRam2011f990,0,0xc);
        iVar1 = iRam2011f990;
        uVar2 = FUN_0c99b504(iVar3);
        *(undefined4 *)(iVar1 + 8) = uVar2;
        FUN_0c5a4a2c();
        if (iRam2011f980 != 0) {
          FUN_0c99c714(*(undefined4 *)(iVar1 + 8),1);
          array_null_wrap_set_book(*(undefined4 *)(iVar1 + 8));
          func_0x0c4c8628(*(undefined4 *)(iVar1 + 8),0x150,0x200007d1);
          uVar2 = *(undefined4 *)(iVar1 + 8);
          func_0x0c4c89c0(uVar2,0);
          func_0x0c4c7c60(uVar2,0);
          func_0x0c4c80a0(uVar2,0);
          func_0x0c4c93c0(uVar2,0);
        }
      }
    }
  }
  FUN_0c9907e4(*(undefined4 *)(*unaff_r8 + 0x40));
  widget_event(1);
  user_changed_confirm_btn_cb();
  if (iRam2011f97c == 0) {
    FUN_0c130d20(6,0x2cbe6194,0x2cbe5d9c,0x2cd3e0a8);
  }
  else if (cRam2011f935 == '\0') {
    FUN_0c9ae9dc();
    cRam2011f935 = '\x01';
    *FUN_0c5a660c = 0;
  }
  if (iRam2011f988 != 0) {
    func_0x0c4c82c0();
  }
  if (iRam2011f98c != 0) {
    func_0x0c4c82c0();
  }
  FUN_0c59f290();
  FUN_0c130d20(6,0x2cbe676c,0x2cb8d474,0x2cd3e000);
  FUN_0c566870();
  return;
}


