// FUN_0c6a4488 @ 0xc6a4488  (thumb)

void FUN_0c6a4488(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = iRam20108ba8;
  if (iRam20108ba8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf7a4,0x2cc52434);
  }
  else {
    switch(param_1) {
    case 0:
      uVar2 = FUN_0ca41974(0x2cc65a58);
      *(undefined4 *)(iVar4 + 0x3c) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(0x2cc66158);
      *(undefined4 *)(iVar4 + 0x40) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(uRam2cdc3e48);
      *(undefined4 *)(iVar4 + 4) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(0x2cc659e4);
      *(undefined4 *)(iVar4 + 8) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(0x2cc659f4);
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(0x2cc65a00);
      *(undefined4 *)(iVar4 + 0x10) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(0x2cc65a0c);
      iVar5 = iRam20108ba8;
      *(undefined4 *)(iVar4 + 0x14) = uVar2;
      *(undefined1 *)(iVar5 + 0x50) = 0;
      return;
    case 1:
      uVar2 = FUN_0ca41974(0x2cc65a78);
      *(undefined4 *)(iVar4 + 0x3c) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(0x2cc6616c);
      *(undefined4 *)(iVar4 + 0x40) = uVar2;
      iVar4 = iRam20108ba8;
      uVar3 = FUN_0ca41974(uRam2cdc3e48);
      uVar1 = uRam2cdcb99c;
      uVar2 = uRam2cdcb998;
      iVar5 = 100;
      *(undefined4 *)(iVar4 + 4) = uVar3;
      do {
        iVar4 = iRam20108ba8 + param_1 * 4;
        *(int *)(iVar4 + 0x20) = iVar5;
        uVar3 = FUN_0ca41990(uVar1,uVar2,iVar5);
        param_1 = param_1 + 1;
        *(undefined4 *)(iVar4 + 4) = uVar3;
        iVar5 = iVar5 + 10;
      } while (param_1 != 7);
      *(undefined1 *)(iRam20108ba8 + 0x50) = 1;
      break;
    case 2:
      uVar2 = FUN_0ca41974(0x2cc65a88);
      *(undefined4 *)(iVar4 + 0x3c) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(0x2cc66180);
      *(undefined4 *)(iVar4 + 0x40) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(uRam2cdc3e48);
      iVar6 = 0x28;
      iVar5 = 1;
      *(undefined4 *)(iVar4 + 4) = uVar2;
      uVar1 = uRam2cdcb99c;
      uVar2 = uRam2cdcb998;
      do {
        iVar4 = iRam20108ba8 + iVar5 * 4;
        *(int *)(iVar4 + 0x20) = iVar6;
        uVar3 = FUN_0ca41990(uVar1,uVar2,iVar6);
        iVar5 = iVar5 + 1;
        *(undefined4 *)(iVar4 + 4) = uVar3;
        iVar6 = iVar6 + 5;
      } while (iVar5 != 4);
      *(undefined1 *)(iRam20108ba8 + 0x50) = 1;
      break;
    case 3:
      uVar2 = FUN_0ca41974(0x2cc65a64);
      *(undefined4 *)(iVar4 + 0x3c) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(0x2cc66190);
      *(undefined4 *)(iVar4 + 0x40) = uVar2;
      iVar4 = iRam20108ba8;
      uVar2 = FUN_0ca41974(0x2cc65a64);
      iVar5 = iRam20108ba8;
      *(undefined4 *)(iVar4 + 4) = uVar2;
      *(undefined1 *)(iVar5 + 0x50) = 0;
      return;
    }
  }
  return;
}


