// FUN_0c5d0da2 @ 0xc5d0da2  (thumb)

void FUN_0c5d0da2(void)

{
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;
  uint in_r3;
  int iVar4;
  undefined1 uVar5;
  
  iVar4 = 0x201220f8;
  cRam201220f8 = (char)in_r3;
  do {
    *(char *)(iVar4 + 2) = (char)in_r3;
    uVar2 = FUN_0c4ce518(in_r3 & 0xff,3);
    uVar3 = (uint)uVar2;
    uVar5 = (undefined1)uVar2;
    *(ushort *)(iVar4 + 4) = uVar2;
    if (uVar3 == 0) {
      uVar1 = *(undefined1 *)(iVar4 + 2);
    }
    else {
      uVar5 = 1;
      cRam201220f8 = cRam201220f8 + '\x01';
      uVar1 = *(undefined1 *)(iVar4 + 2);
    }
    *(undefined1 *)(iVar4 + 3) = uVar5;
    in_r3 = in_r3 + 1;
    FUN_0c130d20(6,0x2cbf4ef8,0x2cbb23e4,0x2cd41828,uVar1,uVar3);
    iVar4 = iVar4 + 4;
  } while (in_r3 != 10);
  FUN_0c130d20(6,0x2cbf4f20,0x2cbb23e4,0x2cd41828,cRam201220f8,uVar3);
  FUN_0c981450(0xf0003,&UNK_0c690d09,0);
  return;
}


