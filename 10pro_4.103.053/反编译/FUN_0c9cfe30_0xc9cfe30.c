// FUN_0c9cfe30 @ 0xc9cfe30  (thumb)

undefined4 FUN_0c9cfe30(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (iRam20121954 == 0) {
    iRam20121954 = FUN_0c9cb20c(0x20121950);
  }
  FUN_0c9cf390();
  uVar3 = 0;
  FUN_0c9cfef4();
  do {
    iVar1 = FUN_0c9cf0f4(uVar3 & 0xff,0);
    if (*(char *)(iVar1 + 2) != '\0') {
      uVar2 = 0;
LAB_0c9cfeb2:
      func_0x0cbbadf0(0,0x2ce15b36,0x2ce1daff,uVar3,uVar2);
      FUN_0ca3dfe4(0x2ce1daf7,0x5b2,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined2 *)(iVar1 + 2) = 1;
    *(undefined1 *)(iVar1 + 0x7c) = 0xff;
    iVar1 = FUN_0c9cf0f4(uVar3 & 0xff,1);
    if (*(char *)(iVar1 + 2) != '\0') {
      uVar2 = 1;
      goto LAB_0c9cfeb2;
    }
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined2 *)(iVar1 + 2) = 1;
    *(undefined1 *)(iVar1 + 0x7c) = 0xff;
    if (uVar3 == 5) {
      if (iRam2012195c == 0) {
        iRam2012195c = FUN_0c9cadc0(0x200ec8e8,0);
        uRam20121958 = FUN_0c9cfe20();
        FUN_0c9caf28(iRam2012195c,0);
      }
      FUN_0c9cf3a0();
      return 0;
    }
  } while( true );
}


