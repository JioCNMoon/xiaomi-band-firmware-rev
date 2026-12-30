// FUN_0c54923c @ 0xc54923c  (thumb)

undefined4 FUN_0c54923c(void)

{
  byte bVar1;
  int iVar2;
  
  if (pbRam20119f08 == (byte *)0x0) {
    FUN_0c130d20(6,0x2cbd14ac,0x2cbd229c,0x2cd3533c);
  }
  else {
    bVar1 = *pbRam20119f08;
    iVar2 = FUN_0c543448();
    if (*(ushort *)(iVar2 + 0x198c) != (ushort)bVar1) {
      bVar1 = *pbRam20119f08;
      iVar2 = FUN_0c543448();
      FUN_0c130d20(6,0x2cbd14d0,0x2cbd229c,0x2cd3533c,bVar1,*(undefined2 *)(iVar2 + 0x198c));
      return 1;
    }
  }
  return 0;
}


