// FUN_0c4fd74c @ 0xc4fd74c  (thumb)

void FUN_0c4fd74c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 in_r3;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x12) = in_r3;
  func_0x0c4c8a70(*(undefined4 *)(unaff_r5 + 0x14),*(undefined4 *)(unaff_r7 + 0x10),0);
  iVar3 = FUN_0c988474();
  func_0x0c4c8628(iVar3,0xa0,0x58);
  *(undefined2 *)(unaff_r7 + 0x2c) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0x22;
  FUN_0c988510(iVar3,*(undefined4 *)(unaff_r7 + 0x2c));
  FUN_0c9884ec(iVar3,0x2cb8baf0);
  func_0x0c4c9188(iVar3,5,0,0xfffffffd);
  *(int *)(iVar3 + 0x18) = unaff_r5;
  func_0x0c4c83f0(iVar3,&UNK_0c5bc941,0);
  *(int *)(unaff_r5 + 0x20) = iVar3;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x22;
  FUN_0c988510(iVar3,*(undefined4 *)(unaff_r7 + 0x14));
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
  iVar3 = func_0x0c4c86e0();
  iVar2 = func_0x0c4c86d8(iVar3,0x2cd1aca8);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbbb4c4,0x2cb7aa24,0x2cd2bcd0);
  }
  else if (iVar3 != 0) {
    FUN_0c40a950(iVar3,uVar1);
    return;
  }
  uVar1 = FUN_0c9a7260();
  *(undefined2 *)(unaff_r7 + 0x34) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x36) = 0xff;
  FUN_0c40a9a4(uVar1,*(undefined4 *)(unaff_r7 + 0x34));
  return;
}


