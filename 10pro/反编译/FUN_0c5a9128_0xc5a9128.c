// FUN_0c5a9128 @ 0xc5a9128  (thumb)

void FUN_0c5a9128(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  FUN_0c40a9a4(*param_3,unaff_r7[3]);
  FUN_0c40a9c8(*(undefined4 *)*unaff_r5);
  uVar1 = FUN_0c9a7244();
  *unaff_r7 = uVar1;
  func_0x0c4c8628(uVar1,0x150,0x1a8);
  func_0x0c4c93c0(uVar1,0x20);
  func_0x0c4c9188(uVar1,2);
  iVar3 = *unaff_r5;
  uVar2 = func_0x0c4c8f30(uVar1);
  *(undefined4 *)(iVar3 + 4) = uVar2;
  uVar4 = *(undefined4 *)(*unaff_r5 + 4);
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar4,uVar2);
  iVar3 = *unaff_r5;
  *(undefined1 *)((int)unaff_r7 + 10) = 0x99;
  *(undefined2 *)(unaff_r7 + 2) = 0x9999;
  func_0x0c4c8a70(*(undefined4 *)(iVar3 + 4),unaff_r7[2]);
  func_0x0c4c8420(*(undefined4 *)(*unaff_r5 + 4),0x130);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 4),uRam2011f9c4);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 4),uVar1,2);
  uRam2011fa14 = FUN_0c99f480();
  unaff_r7[1] = 0x2011f9e8;
  puVar6 = (undefined4 *)0x2011f9ec;
  do {
    while( true ) {
      iVar7 = *unaff_r5;
      uVar1 = FUN_0c408514(*unaff_r7);
      iVar5 = unaff_r4 + 2;
      iVar3 = *unaff_r5;
      *(undefined4 *)(iVar7 + iVar5 * 4) = uVar1;
      FUN_0c408560(*(undefined4 *)(iVar3 + iVar5 * 4),0,*puVar6,0);
      FUN_0c408ce0(*(undefined4 *)(*unaff_r5 + iVar5 * 4),0);
      if (*(char *)unaff_r7[1] != '\0') {
        uVar1 = FUN_0c408ae0(*(undefined4 *)(*unaff_r5 + iVar5 * 4));
        func_0x0c4c8d60(uVar1,*puVar6,*(undefined4 *)(unaff_r4 * 4 + 0x2011f9cc));
      }
      uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + iVar5 * 4));
      FUN_0c99f4cc(uRam2011fa14,uVar1);
      func_0x0c4c83f0(uVar1,&UNK_0c668621,7,5);
      func_0x0c4c91b0(uVar1,4);
      if (unaff_r4 != 0) break;
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 8),*(undefined4 *)(*unaff_r5 + 4),0xe,0);
      unaff_r4 = 1;
      puVar6 = puVar6 + 1;
    }
    unaff_r4 = unaff_r4 + 1;
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + iVar5 * 4),*(undefined4 *)(*unaff_r5 + unaff_r4 * 4)
                    ,0xe,0);
    uVar1 = uRam2011f9c0;
    puVar6 = puVar6 + 1;
  } while (unaff_r4 != 5);
  FUN_0c130d20(6,0x2cbe6b48,0x2cb8d474,0x2cd3e148);
  iVar3 = FUN_0c59e700();
  switch(uVar1) {
  case 8:
    iVar3 = FUN_0c59e714();
    uVar1 = 0x2cbe6b78;
    break;
  case 9:
    uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + 8));
    if (*(char *)(iVar3 + 5) == '\x01') {
      FUN_0c130d20(6,0x2cbe6ba8,0x2cbe6b6c,0x2cd3e148);
      func_0x0c4c9288(uVar1,1);
    }
    else {
      FUN_0c130d20(6,0x2cbe6bc4,0x2cbe6b6c,0x2cd3e148);
      func_0x0c4c8518(uVar1,1);
    }
  default:
    iVar3 = 0;
    goto LAB_0c5a8d3a;
  case 10:
    iVar3 = FUN_0c59e740();
    uVar1 = 0x2cbe6be0;
    break;
  case 0xb:
    iVar3 = FUN_0c59e76c();
    uVar1 = 0x2cbe6c0c;
  }
  FUN_0c130d20(6,uVar1,0x2cbe6b6c,0x2cd3e148);
  uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + (iVar3 + 2) * 4));
  FUN_0c99f54c(uVar1,1);
LAB_0c5a8d3a:
  if ((*unaff_r5 != 0) && (*(int *)(*unaff_r5 + (iVar3 + 2) * 4) != 0)) {
    FUN_0c409234();
  }
  iRam2011f9bc = unaff_r4;
  uRam2011f9b8 = FUN_0c981450(0x50003,&UNK_0c668a79,0,uRam2011f9c0);
  return;
}


