// FUN_0c4a05f4 @ 0xc4a05f4  (thumb)

void FUN_0c4a05f4(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar1 = FUN_0c4a2150();
    FUN_0c4a2168(0,uVar1 & 0xfffffffd);
    FUN_0c4a2168(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x300);
    FUN_0c4a2168(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x100);
    iVar3 = 1;
    do {
      hal_uart_getc(iVar3);
      uVar1 = FUN_0c4a2150(4);
      iVar3 = iVar3 << 1;
    } while ((~uVar1 & 0xb05) != 0);
    FUN_0c4a2168(0x520,4);
    uVar2 = 0xffffffff;
    iVar3 = 0x14;
  }
  else {
    iVar3 = 0xb;
    iVar4 = 1;
    while ((uVar1 = FUN_0c4a2150(4), (~uVar1 & 0xb05) != 0 && (iVar3 = iVar3 + -1, iVar3 != 0))) {
      hal_uart_getc(iVar4);
      iVar4 = iVar4 << 1;
    }
    uVar1 = FUN_0c4a2150(0);
    uVar2 = uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 4;
    FUN_0c4a2168(0,uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 0x204);
    FUN_0c4a2168(0,uVar2);
    iVar3 = 0;
    uVar2 = uVar2 | 2;
  }
  FUN_0c4a2a50();
  *(uint *)(iVar3 + *piRam200e53b4) = uVar2;
  return;
}


