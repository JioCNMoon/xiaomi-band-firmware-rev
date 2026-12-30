// FUN_0c5d0da0 @ 0xc5d0da0  (thumb)

void FUN_0c5d0da0(void)

{
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  
  iVar4 = 0x201220f8;
  uVar5 = 0;
  cRam201220f8 = '\0';
  do {
    *(char *)(iVar4 + 2) = (char)uVar5;
    uVar2 = FUN_0c4ce518(uVar5 & 0xff,3);
    uVar3 = (uint)uVar2;
    uVar6 = (undefined1)uVar2;
    *(ushort *)(iVar4 + 4) = uVar2;
    if (uVar3 == 0) {
      uVar1 = *(undefined1 *)(iVar4 + 2);
    }
    else {
      uVar6 = 1;
      cRam201220f8 = cRam201220f8 + '\x01';
      uVar1 = *(undefined1 *)(iVar4 + 2);
    }
    *(undefined1 *)(iVar4 + 3) = uVar6;
    uVar5 = uVar5 + 1;
    FUN_0c130d20(6,0x2cbf4ef8,0x2cbb23e4,0x2cd41828,uVar1,uVar3);
    iVar4 = iVar4 + 4;
  } while (uVar5 != 10);
  FUN_0c130d20(6,0x2cbf4f20,0x2cbb23e4,0x2cd41828,cRam201220f8,uVar3);
  FUN_0c981450(0xf0003,&UNK_0c690d09,0);
  return;
}


