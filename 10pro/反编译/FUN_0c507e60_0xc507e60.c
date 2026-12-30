// FUN_0c507e60 @ 0xc507e60  (thumb)

void FUN_0c507e60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piRam201175d4 = (int *)func_0x0c4c7a40(0x30);
  func_0x0c4c9520(piRam201175d4,0,0x30);
  iVar1 = iRam201175d8;
  *piRam201175d4 = param_1;
  if (iVar1 == 0) {
    iRam201175d8 = FUN_0c981450(0x1d0002,&UNK_0c5c7f55,0);
  }
  else {
    FUN_0c130d20(3,0x2cbc024c,0x2cbb5dbc,0x2cd2c464);
  }
  if (param_1 != 0) {
    uVar2 = FUN_0c506e50(param_1,0);
    uVar3 = FUN_0c125c38(0x2cbc0b14);
    uRam201175cc = FUN_0c40a6c4(uVar2,uVar3,0,0,0);
    FUN_0c40a9a4(uRam201175cc,0xffffff);
    func_0x0c4c83f8(uRam201175cc,0,0);
    if (sRam20117556 == 0) {
      FUN_0c506efc(uVar2);
    }
    else {
      FUN_0c507cf0(uVar2,0);
      FUN_0c507040(uVar2,0);
    }
    sRam201175d0 = sRam20117556;
    return;
  }
  FUN_0c130d20(3,0x2cb8d794,0x2cbb5dbc,0x2cd2c464);
  return;
}


