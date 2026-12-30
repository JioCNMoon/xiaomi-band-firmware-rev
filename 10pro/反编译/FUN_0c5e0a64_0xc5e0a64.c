// FUN_0c5e0a64 @ 0xc5e0a64  (thumb)

undefined4 FUN_0c5e0a64(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = FUN_0c5e91b4();
  if (iVar2 == 0) {
    if (*param_2 != 0x12) {
      if ((*param_2 & 0xfffffffd) != 0x11) {
        return 0;
      }
      uRam20124318 = iVar2;
      return 0;
    }
    uRam20124318 = param_2[1] + uRam20124318;
    if ((int)((uRam20124318 ^ (int)uRam20124318 >> 0x1f) - ((int)uRam20124318 >> 0x1f)) < 0x50) {
      return 0;
    }
    FUN_0c130d20(6,0x2cbf8240,0x2cbf71b0,0x2cd42b30,uRam20124318);
    if (pcRam2012431c == (code *)0x0) {
      uRam20124318 = iVar2;
      return 0;
    }
    bVar3 = SCARRY4(uRam20124318,0x4f);
    iVar1 = uRam20124318 + 0x4f;
    uRam20124318 = iVar2;
    (*pcRam2012431c)(iVar1 < 0 != bVar3);
    LOG10E(0xd);
  }
  else {
    FUN_0c130d20(6,0x2cbf821c,0x2cbf71b0,0x2cd42b30);
    FUN_0c5e91e0();
  }
  return 1;
}


