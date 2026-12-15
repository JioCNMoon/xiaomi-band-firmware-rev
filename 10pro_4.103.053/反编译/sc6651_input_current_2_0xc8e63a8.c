// sc6651_input_current_2 @ 0xc8e63a8  (thumb)

undefined4 sc6651_input_current_2(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c8e611c();
  iVar2 = FUN_0c19d6c0(param_1,1);
  if (iVar2 < 1) {
    uVar3 = *puVar1;
  }
  else {
    uVar3 = FUN_0c8e076c(param_1);
    FUN_0c19d430(param_1,1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
  }
  uVar3 = (*(code *)0x1c06e815)(uVar3);
  iVar2 = FUN_0c8e3600(param_1,uVar3);
  *(undefined1 *)(iVar2 + 4) = 1;
  iVar2 = FUN_0c19d6c0(param_1,0xfffffffe);
  if (iVar2 != 5) {
    return 1;
  }
  FUN_0c19d430(param_1,0xfffffffe,1);
  FUN_0c19e420(param_1,0xfffffffe,0x2cd10e28);
  iVar2 = FUN_0c1a0b90(param_1,0xffffffff,0x2cbbd8f8);
  if (iVar2 == 0) {
    iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  }
  else {
    iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
  }
  if (iVar2 != 6) {
    FUN_0c19d3c4(param_1,0xfffffffd);
    FUN_0c19e0bc(param_1);
    while (iVar2 = FUN_0c19f250(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = FUN_0c19d8b0(param_1,0xfffffffe);
      if (iVar2 != 0) {
        FUN_0c8e4d28(param_1,uVar3);
      }
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
    return 1;
  }
  FUN_0c19d430(param_1,0xfffffffd,1);
  FUN_0c19eef0(param_1,2,0,0,0);
  FUN_0c19e294(param_1,uVar3);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  return 1;
}


