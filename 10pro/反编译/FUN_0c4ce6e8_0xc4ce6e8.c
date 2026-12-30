// FUN_0c4ce6e8 @ 0xc4ce6e8  (thumb)

void FUN_0c4ce6e8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  
  if (iRam20114960 == 0) {
    iRam20114960 = func_0x0c4c7a40(0xcbc);
  }
  iVar2 = FUN_0c4c3614(iRam20114960,0xcbc);
  if (iVar2 != 0xcbc) {
    FUN_0c130d20(4,0x2cbb5688,0x2cb7aa24,0x2cd28338);
    FUN_0c4ce5b4();
    FUN_0c4c3798();
  }
  if (*(char *)(iRam20114960 + 0x10) != '\x01') {
    iVar6 = 0;
    iVar2 = iRam20114960;
    do {
      puVar4 = (ushort *)(iVar2 + iVar6);
      uVar5 = 0;
      iVar3 = 0x2cd28368;
      do {
        piVar1 = (int *)(iVar3 + 8);
        iVar3 = iVar3 + 0x10;
        if (*(int *)(puVar4 + 4) == *piVar1) {
          *puVar4 = (ushort)(uVar5 & 0xff) | (ushort)((uVar5 & 0xff) << 8);
          *(undefined1 *)(puVar4 + 8) = 1;
          goto LAB_0c4ce764;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0xa3);
      FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,*(int *)(puVar4 + 4));
      FUN_0c130d20(3,0x2cbb56a8,0x2cb7aa24,0x2cd28324);
      iVar2 = iRam20114960;
LAB_0c4ce764:
      iVar6 = iVar6 + 0x14;
    } while (iVar6 != 0xcbc);
    FUN_0c4cd434(iVar2,0,0xa2);
    FUN_0c4cd5ac();
  }
  uRam20114958 = 0;
  iVar2 = iRam20114960;
  while (((-1 < (int)((uint)*(byte *)(iVar2 + 0x11) << 0x1f) || (*(int *)(iVar2 + 8) == 0x32b)) ||
         (uRam20114958 = uRam20114958 + 1, uRam20114958 < 0x1a))) {
    iVar2 = iVar2 + 0x14;
    if (iVar2 == iRam20114960 + 0xca8) {
LAB_0c4ce7a4:
      uRam2011495c = uRam20114958;
      FUN_0c981450(0xf000a,&UNK_0c58d2bd,0);
      return;
    }
  }
  uRam20114958 = 0x19;
  goto LAB_0c4ce7a4;
}


