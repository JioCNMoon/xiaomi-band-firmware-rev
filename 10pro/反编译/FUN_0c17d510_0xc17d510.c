// FUN_0c17d510 @ 0xc17d510  (thumb)

void FUN_0c17d510(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = NMkh(0x2cb2e444);
  if (iVar2 != 0) {
    uVar3 = NMkh(0x2cb2e444);
    FUN_0c130ab8(0x200c96c4,uVar3,0x5e);
    iVar2 = func_0x0c4c85b0(0x200c96c4);
    uVar1 = uRam2cb2e44a;
    *(undefined2 *)(iVar2 + 0x200c96c4) = uRam2cb2e448;
    *(undefined1 *)(iVar2 + 0x200c96c6) = uVar1;
    return;
  }
  uRam200c96c4 = uRam2cb2e44c;
  uRam200c96c8 = (char)uRam2cb2e450;
  return;
}


