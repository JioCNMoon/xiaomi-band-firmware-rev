// FUN_0c8383f4 @ 0xc8383f4  (thumb)

uint FUN_0c8383f4(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uStack0000000e;
  undefined1 uStack0000000f;
  
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310);
    uVar2 = 0xffffffff;
  }
  else {
    uStack0000000e = *(undefined1 *)(iRam20115d48 + 0xe4);
    uStack0000000f = *(undefined1 *)(iRam20115d48 + 0xe5);
    uVar1 = FUN_0c8380f8(0x2ccb33ac,&stack0x0000000e,1);
    uVar2 = FUN_0c8380f8(0x2ccb33d8,&stack0x0000000f,1);
    uVar2 = uVar2 | uVar1;
  }
  return uVar2;
}


