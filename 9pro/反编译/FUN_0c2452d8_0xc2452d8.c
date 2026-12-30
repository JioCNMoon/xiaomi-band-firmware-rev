// FUN_0c2452d8 @ 0xc2452d8  (thumb)

void FUN_0c2452d8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = uRam200cc078;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    iVar2 = FUN_0c3bba44(uRam200cc078);
    if (iVar2 != 0) {
      FUN_0c3bba44(uVar1);
      uRam200cc1cc = FUN_0c065b16();
    }
    uVar1 = uRam200cc120;
    iVar2 = FUN_0c3bba44(uRam200cc120);
    if (iVar2 != 0) {
      FUN_0c3bba44(uVar1);
      uRam200cc1c8 = FUN_0c065b16();
    }
    FUN_0c433440();
    bg_img_opa(0x16000d,0,1);
    bg_img_opa(0x16000b,0,1);
    FUN_0c1bbaba(uRam200cbf0c,1);
    if ((*(uint *)(iRam200cbf14 + 0x1c) & 1) == 0) {
      FUN_0c1c2784();
      iRam200cbf14 = FUN_0c3be6a0(uRam200cc190);
      uRam200cbf08 = 0;
      uRam200cc078 = 0;
      uRam200cc120 = 0;
    }
    FUN_0c1bba44(iRam200cbf14,1);
  }
  return;
}


