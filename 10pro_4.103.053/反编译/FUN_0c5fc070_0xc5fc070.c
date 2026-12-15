// FUN_0c5fc070 @ 0xc5fc070  (thumb)

undefined4 FUN_0c5fc070(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_0c5fc4a0();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45af8,0x2cc454b0,0x2cdc4afc);
    uVar2 = 0;
  }
  else {
    uVar3 = (uint)bRam20105208;
    if (uVar3 == 0) {
      func_0x0c595e30(0x20105210,iVar1,0x4c);
      bRam20105208 = 1;
      uRam2010521c = 0x2010521c;
      uRam20105220 = 0x2010521c;
      uRam2010522c = 0xc5fbe79;
      uRam20105210 = uVar3;
      uRam20105214 = uVar3;
      uRam20105218 = uVar3;
      uRam20105224 = uVar3;
      uRam20105228 = uVar3;
      FUN_0ca4ef40(6,0,0x2cc45b24,0x2cc454b0,0x2cdc4afc);
    }
    uVar2 = 0x20105210;
  }
  return uVar2;
}


