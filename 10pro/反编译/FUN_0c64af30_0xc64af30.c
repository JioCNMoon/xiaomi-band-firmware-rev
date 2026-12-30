// FUN_0c64af30 @ 0xc64af30  (thumb)

void FUN_0c64af30(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_ec [6];
  char cStack_e6;
  undefined1 auStack_e4 [68];
  char acStack_a0 [140];
  
  func_0x0c4c8980(auStack_e4,0,0x41);
  func_0x0c4c8980(acStack_a0,0,0x88);
  cStack_e6 = '\x01';
  FUN_0c2e9048(auStack_ec,param_1);
  if (iRam200df400 != 0x200df3fc) {
    iVar4 = 0;
    iVar3 = iRam200df400;
    do {
      iVar2 = FUN_0c2e8f5c(iVar3 + 8,auStack_ec);
      if ((iVar2 == 0) && (*(char *)(iVar3 + 0x5a) == cStack_e6)) {
        iVar4 = iVar3;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != 0x200df3fc);
    if (iVar4 != 0) {
      uVar1 = *(undefined2 *)(iVar4 + 0x54);
      goto LAB_0c64af8a;
    }
  }
  uVar1 = 0xffff;
LAB_0c64af8a:
  iVar3 = FUN_0c717318(uVar1,acStack_a0);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cc1415c,0x2cb9da58,0x2cd4a5fc,(int)acStack_a0[0],acStack_a0 + 1);
  }
  else {
    acStack_a0[1] = 0;
    FUN_0c130d20(6,0x2cc1413c,0x2cb9da58,0x2cd4a5fc,acStack_a0 + 1);
  }
  FUN_0c130ab8(auStack_e4,acStack_a0 + 1,0x41);
  FUN_0c31ad64(0x2cbc7b18,auStack_e4);
  CURLOPT_SSLKEY();
  return;
}


