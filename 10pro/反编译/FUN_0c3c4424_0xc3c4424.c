// FUN_0c3c4424 @ 0xc3c4424  (thumb)

void FUN_0c3c4424(void)

{
  int iVar1;
  byte *pbVar2;
  byte *unaff_r6;
  
  FUN_0c130d20(6,0x2cb7bd08,0x2cb7bbbc,0x2cb7bc8c);
  FUN_0c130d20(6,0x2cb7bd1c,0x2cb7bbbc,*unaff_r6);
  if (*unaff_r6 != 0) {
    iVar1 = 0;
    pbVar2 = unaff_r6 + 4;
    do {
      FUN_0c67ddfc(*(undefined4 *)pbVar2);
      FUN_0c130d20(6,0x2cb7bd38,0x2cb7bbbc);
      iVar1 = iVar1 + 1;
      pbVar2 = pbVar2 + 4;
    } while ((int)(iVar1 + (uint)*unaff_r6 * -5) < 0 != SBORROW4(iVar1,(uint)*unaff_r6 * 5));
  }
  return;
}


