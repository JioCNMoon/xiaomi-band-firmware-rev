// FUN_0c45efbc @ 0xc45efbc  (thumb)

uint FUN_0c45efbc(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = FUN_0c459b60();
  pcVar2 = (char *)FUN_0c4599b0();
  uVar4 = (uint)*(ushort *)(pcVar2 + 0x82);
  if ((iVar1 == 1) && (*pcVar2 == '\x02')) {
    iVar1 = FUN_0c131664(0);
    uVar3 = (uint)*(ushort *)(pcVar2 + 0x82) + (iVar1 - (uint)*(ushort *)(pcVar2 + 0x88) & 0xffff);
    if (*(ushort *)(pcVar2 + 0x84) < uVar3) {
      FUN_0c130d20(3,0x2cb9ba8c,0x2cb9ba7c,0x2cd20d60,uVar3);
    }
    else {
      uVar4 = uVar3 & 0xffff;
    }
  }
  FUN_0c130d20(6,0x2cb9bac8,0x2cb9ba7c,0x2cd20d60,uVar4);
  return uVar4;
}


