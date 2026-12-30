// FUN_0c1d9bd8 @ 0xc1d9bd8  (thumb)

uint FUN_0c1d9bd8(undefined1 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (uRam200bf494 == 0) {
    uRam200bf498 = uRam200bf494;
    uRam200a1ce0 = 0x6f;
  }
  uVar3 = (uint)uRam200a1ce0;
  if ((uVar3 + 1 & 0xc000) == 0) {
    uVar1 = uRam200bf494;
    uVar4 = uRam200bf498;
    if (uRam200bf498 < uVar3 - 0x6e) {
      uVar4 = uVar3 - 0x4f & 0xffffffe0;
      uVar3 = uRam200bf494;
      if (uVar4 == 0) {
        FUN_0c1d97ec(3,0x2c683aa3,0xcb,0x2c683f29,0x2c67dd5c,0x2c683b19,0x2c683afd);
        uVar3 = FUN_0c064b8a(0x2c683aa3,0xcb,0);
      }
      uVar1 = FUN_0c1d998c(uVar3,uVar4);
      if (uVar1 == 0) {
        uVar2 = 0xcf;
        uVar5 = 0x2c683b2b;
        goto LAB_0c1d9c08;
      }
    }
    uRam200bf498 = uVar4;
    uRam200bf494 = uVar1;
    uRam200a1ce0 = uRam200a1ce0 + 1;
    uVar3 = (uint)uRam200a1ce0;
    *(undefined1 *)(uRam200bf494 + uVar3 + -0x70) = param_1;
  }
  else {
    uVar2 = 0xc0;
    uVar5 = 0x2c683ad7;
LAB_0c1d9c08:
    FUN_0c1d97ec(3,0x2c683aa3,uVar2,0x2c683f29,uVar5);
    uVar3 = 0;
  }
  return uVar3;
}


