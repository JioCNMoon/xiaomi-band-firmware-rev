// FUN_0c47dea0 @ 0xc47dea0  (thumb)

void FUN_0c47dea0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = iRam200b11d0;
  FUN_0c03bacc();
  uVar4 = *(uint *)(iVar1 + 0x50);
  uVar2 = FUN_0c03c494(iVar1);
  uVar2 = ~uVar4 & uVar2;
joined_r0x0c47deba:
  if (uVar2 == 0) {
    FUN_0c03b900();
    return;
  }
  do {
    uVar4 = 1;
    do {
      if ((int)((uVar2 >> (uVar4 & 0xff)) << 0x1f) < 0) {
        uVar2 = uVar2 & ~(1 << (uVar4 & 0xff));
        iVar3 = FUN_0c47de54(*(undefined4 *)(iVar1 + 8));
        if (iVar3 != 0) {
          FUN_0c03cd88(iVar1,iVar3 + 4);
          FUN_0c03abe0(iVar3);
        }
        goto joined_r0x0c47deba;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x20);
  } while( true );
}


