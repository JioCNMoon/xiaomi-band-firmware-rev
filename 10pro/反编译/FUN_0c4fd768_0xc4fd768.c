// FUN_0c4fd768 @ 0xc4fd768  (thumb)

void FUN_0c4fd768(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  undefined2 unaff_r10;
  
  func_0x0c4c8628(param_1,0xa0,0x58);
  *(undefined2 *)(unaff_r7 + 0x2c) = unaff_r10;
  *(undefined1 *)(unaff_r7 + 0x2e) = unaff_r9;
  FUN_0c988510();
  FUN_0c9884ec();
  func_0x0c4c9188();
  *(int *)(unaff_r8 + 0x18) = unaff_r5;
  func_0x0c4c83f0();
  *(int *)(unaff_r5 + 0x20) = unaff_r8;
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r10;
  *(undefined1 *)(unaff_r7 + 0x16) = unaff_r9;
  FUN_0c988510();
  uVar4 = *unaff_r6;
  uVar1 = FUN_0c4ffd8c(uVar4);
  switch(uVar4) {
  case 6:
  case 7:
  case 0xf:
    uVar1 = FUN_0c125c38(0x2cbbb1ec);
    break;
  case 9:
    uVar1 = FUN_0c125c38(0x2cbb4158);
    break;
  case 10:
    uVar1 = FUN_0c125c38(0x2cbb3f74);
    break;
  case 0xc:
    uVar1 = FUN_0c125c38(0x2cbbb200);
    break;
  case 0xe:
    uVar1 = FUN_0c125c38(0x2cbbb1d8);
  }
  iVar2 = func_0x0c4c86e0();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1aca8);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cbbb4c4,0x2cb7aa24,0x2cd2bcd0);
  }
  else if (iVar2 != 0) {
    FUN_0c40a950(iVar2,uVar1);
    return;
  }
  uVar1 = FUN_0c9a7260();
  *(undefined2 *)(unaff_r7 + 0x34) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x36) = 0xff;
  FUN_0c40a9a4(uVar1,*(undefined4 *)(unaff_r7 + 0x34));
  return;
}


