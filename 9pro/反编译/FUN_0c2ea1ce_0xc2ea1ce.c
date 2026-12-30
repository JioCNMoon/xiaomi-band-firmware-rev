// FUN_0c2ea1ce @ 0xc2ea1ce  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2ea1ce(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_a0;
  undefined1 auStack_9c [128];
  
  uStack_a0 = param_2;
  func_0x0c4349c0(auStack_9c,param_2,0x7c);
  uVar1 = func_0x0c434888(0x2c6ea48e);
  iVar2 = FUN_0c0665d8(param_1,0x2c6ea48e,uVar1);
  if (iVar2 == 0) {
LAB_0c2ea1f6:
    uVar1 = 0x2c6af575;
  }
  else {
    uVar1 = func_0x0c434888(0x2c6ea4aa);
    iVar2 = FUN_0c0665d8(param_1,0x2c6ea4aa,uVar1);
    if (iVar2 == 0) goto LAB_0c2ea1f6;
    uVar1 = func_0x0c434888(0x2c6ea4b0);
    iVar2 = FUN_0c0665d8(param_1,0x2c6ea4b0,uVar1);
    if (iVar2 == 0) goto LAB_0c2ea1f6;
    uVar1 = func_0x0c434888(0x2c6ea4b8);
    iVar2 = FUN_0c0665d8(param_1,0x2c6ea4b8,uVar1);
    uVar1 = _FUN_0c2ea328;
    if (iVar2 != 0) {
      uVar1 = func_0x0c434888(0x2c6ea4be);
      iVar2 = FUN_0c0665d8(param_1,0x2c6ea4be,uVar1);
      uVar1 = _FUN_0c2ea328;
      if (iVar2 != 0) {
        uVar1 = func_0x0c434888(0x2c6ea4c4);
        iVar2 = FUN_0c0665d8(param_1,0x2c6ea4c4,uVar1);
        uVar1 = _FUN_0c2ea328;
        if (iVar2 != 0) {
          FUN_0c0675c0(&uStack_a0,param_1,0x7f);
          goto LAB_0c2ea210;
        }
      }
    }
  }
  FUN_0c0675c0(&uStack_a0,uVar1,0x7f);
  FUN_0c06b0e8(6,0x2c6ea494,0x2c79d653,0x2c6ec2d2,param_1,&uStack_a0);
LAB_0c2ea210:
  iVar2 = FUN_0c0665d8(&uStack_a0,0x2c6ea51d,2);
  iVar5 = 0;
  do {
    if ((iVar2 == 0) || (iVar3 = FUN_0c0665d8(&uStack_a0,0x2c65c433,2), iVar3 == 0)) {
      uVar1 = *(undefined4 *)(iVar5 * 4 + 0x2c6affc8);
      iVar3 = FUN_0c066590(&uStack_a0,uVar1);
      if (iVar3 == 0) {
        uVar4 = 0x2c6ea4cc;
        goto LAB_0c2ea252;
      }
    }
    else {
      uVar1 = *(undefined4 *)(iVar5 * 4 + 0x2c6affc8);
      iVar3 = FUN_0c0665d8(&uStack_a0,uVar1,2);
      if (iVar3 == 0) {
        uVar4 = 0x2c6ea4f3;
LAB_0c2ea252:
        FUN_0c06b0e8(6,uVar4,0x2c79d653,0x2c6ec350,&uStack_a0,uVar1);
        return uVar1;
      }
    }
    iVar5 = iVar5 + 3;
    if (iVar5 == 9) {
      return 0;
    }
  } while( true );
}


