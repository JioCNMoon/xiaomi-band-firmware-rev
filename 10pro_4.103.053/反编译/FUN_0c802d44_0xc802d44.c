// FUN_0c802d44 @ 0xc802d44  (thumb)

void FUN_0c802d44(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 1) {
    uVar2 = 0x96;
    uVar6 = 0x43800000;
LAB_0c802e6e:
    func_0x0c5966b0(0,&UNK_0c802fb1);
    uVar3 = *(undefined4 *)(iRam2011411c + 8);
    iVar1 = func_0x0c597298(uVar3);
    if (iVar1 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdea744,0x2cbda5e4);
    }
    else {
      iVar1 = func_0x0c596478();
      func_0x0c5973a8(uVar3,iVar1 + -1);
    }
    func_0x0c595d30(0x2011405c);
    uRam20114084 = uRam20114058;
    uRam20114088 = 0xcf000000;
    uRam2011407c = 0x1c05e5c1;
    uRam2011405c = 0xb;
    puRam20114060 = &UNK_0c802fb1;
    uRam2011406c = 0xc800275;
    uRam2011408c = uVar6;
    uRam20114090 = uVar2;
    (*(code *)0x1c05e17d)(0x2011405c);
    return;
  }
  if (iVar1 == 8) {
    uVar2 = 0x78;
    uVar6 = 0;
    goto LAB_0c802e6e;
  }
  if (iVar1 != 7) {
    return;
  }
  if (*(byte *)(iRam2011411c + 0xe2) != 0) {
    uVar4 = *(byte *)(iRam2011411c + 0xe2) - 1;
    switch(uVar4) {
    case 0:
      func_0x0c5963e8(*(undefined4 *)(iRam2011411c + 0x10),0x2cc89c54);
      uVar4 = *(byte *)(iRam2011411c + 0xe2) - 1;
      break;
    case 1:
      func_0x0c5963e8(*(undefined4 *)(iRam2011411c + 0x14),0x2cc89c54);
      uVar4 = *(byte *)(iRam2011411c + 0xe2) - 1;
      break;
    case 2:
      func_0x0c5963e8(*(undefined4 *)(iRam2011411c + 0x18),0x2cc89c54);
      uVar4 = *(byte *)(iRam2011411c + 0xe2) - 1;
      break;
    case 3:
      func_0x0c5963e8(*(undefined4 *)(iRam2011411c + 0x1c),0x2cc89c54);
      uVar4 = *(byte *)(iRam2011411c + 0xe2) - 1;
      break;
    case 4:
      func_0x0c5963e8(*(undefined4 *)(iRam2011411c + 0x20),0x2cc89c54);
      uVar4 = *(byte *)(iRam2011411c + 0xe2) - 1;
    }
    iVar1 = iRam2011411c + (uVar4 & 0xff);
    *(char *)(iRam2011411c + 0xe2) = (char)uVar4;
    *(undefined1 *)(iVar1 + 0xbc) = 0;
    FUN_0c8002b4();
    if (*(char *)(iRam2011411c + 0xe2) != '\0') {
      return;
    }
  }
  func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 0x24),1);
  func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 0x20),1);
  func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 0x1c),1);
  func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 0x18),1);
  func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 0x14),1);
  func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 0x10),1);
  func_0x0c5964b8(*(undefined4 *)(iRam2011411c + 0xc),1);
  func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 8),1);
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc46f54,0x2cc763c0,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc763d4);
  iVar1 = FUN_0c200264();
  uVar6 = uRam2cdc3d74;
  if (iVar1 == 0) {
    FUN_0c1feff0(uVar2);
  }
  else {
    iVar1 = FUN_0c200248(uVar3);
    FUN_0c1feff0(uVar2);
    uVar2 = uRam2cdc3d70;
    if (iVar1 != 0) goto LAB_0c802dee;
  }
  uVar2 = 0x2ccaa914;
LAB_0c802dee:
  uVar2 = FUN_0ca41974(uVar2);
  iVar1 = iRam2011411c;
  *(undefined4 *)(iRam2011411c + 0x28) = uVar2;
  uVar5 = *(undefined4 *)(iVar1 + 0xc);
  uVar3 = FUN_0ca41974();
  func_0x0c595c20(uVar5,uVar3);
  uStack_1c = 0xaaaaaa;
  iVar1 = func_0x0c597140(uVar2,uVar6);
  if (iVar1 == 0) {
    uStack_1c = 0xf22424;
  }
  (*(code *)0x2c5bb5)(*(undefined4 *)(iRam2011411c + 0xc),uStack_1c,0);
  return;
}


