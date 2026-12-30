// FUN_0c457bf0 @ 0xc457bf0  (thumb)

void FUN_0c457bf0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  
  if (iRam201102f4 != 0) {
    if (iRam201102f0 != 0) {
      func_0x0c4c8a30(iRam201102f0);
    }
    func_0x0c4c8a30(iRam201102f4);
    uVar1 = FUN_0c454374(0);
    iVar2 = func_0x0c4c9050();
    while (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      iVar2 = func_0x0c4c8810(uVar1);
    }
    FUN_0c457a84(iRam201102f4);
    return;
  }
  FUN_0c130d20(4,0x2cb9a29c,0x2cb999d0,0x2cd2040c,in_r3);
  uRam201102e8 = 1;
  return;
}


