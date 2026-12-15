// FUN_0c8383f0 @ 0xc8383f0  (thumb)

uint FUN_0c8383f0(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uStack_12;
  undefined1 auStack_11 [5];
  
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb00);
    uVar2 = 0xffffffff;
  }
  else {
    uStack_12 = *(undefined1 *)(iRam20115d48 + 0xe4);
    auStack_11[0] = *(undefined1 *)(iRam20115d48 + 0xe5);
    uVar1 = FUN_0c8380f8(0x2ccb33ac,&uStack_12,1);
    uVar2 = FUN_0c8380f8(0x2ccb33d8,auStack_11,1);
    uVar2 = uVar2 | uVar1;
  }
  return uVar2;
}


