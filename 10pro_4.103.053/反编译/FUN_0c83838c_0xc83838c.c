// FUN_0c83838c @ 0xc83838c  (thumb)

uint FUN_0c83838c(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uStack_11;
  
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedae8);
    uVar2 = 0xffffffff;
  }
  else {
    uStack_11 = (undefined1)*(undefined2 *)(iRam20115d48 + 0xe6);
    uVar1 = FUN_0c8380f8(0x2ccb33e4,&uStack_11,1);
    uVar2 = FUN_0c8380f8(0x2ccb33f0,iRam20115d48 + 0xe8,0x3d4);
    uVar2 = uVar2 | uVar1;
  }
  return uVar2;
}


