// FUN_0c6e7c94 @ 0xc6e7c94  (thumb)

void FUN_0c6e7c94(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (cRam201098e8 == '\0') {
    piVar2 = (int *)0x200ddbc0;
    iVar3 = 0;
    do {
      iVar4 = *piVar2;
      if (iVar4 != 0) {
        if ((char)piVar2[1] == '\0') {
          iVar1 = FUN_0c54c764(iVar4,(int)(char)piVar2[3]);
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          iVar4 = *piVar2;
          *(char *)(piVar2 + 2) = (char)iVar1;
        }
        else if ((char)piVar2[1] == '\x01') {
          iVar1 = FUN_0c54c948(iVar4,piVar2[3]);
          iVar4 = *piVar2;
          piVar2[2] = iVar1;
        }
        *(undefined1 *)(piVar2 + 4) = 1;
        FUN_0ca4ef40(6,0,0x2cc7422c,0x2cc0608c,0x2cdd3e74,iVar3,iVar4,1);
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar3 != 8);
    uRam201098ec = FUN_0c8ee9e8(0x2cc7425c,0xc6e7ba9,0);
    uRam201098f0 = FUN_0c8ee9e8(0x2cc53390,0xc6e7ba9,0);
    uRam201098f4 = FUN_0c8ee9e8(0x2cc74270,0xc6e7ba9,0);
    uRam201098f8 = FUN_0c8ee9e8(0x2cc7428c,0xc6e7ba9,0);
    uRam201098fc = FUN_0c8ee9e8(0x2cc742a0,0xc6e7ba9,0);
    uRam20109900 = FUN_0c8ee9e8(0x2cc742b8,0xc6e7ba9,0);
    uRam20109904 = FUN_0c8ee9e8(0x2cc742d8,0xc6e7ba9,0);
    cRam201098e8 = 1;
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc741fc,0x2cc0608c,0x2cdd3e74);
  return;
}


