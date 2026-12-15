// FUN_0c725744 @ 0xc725744  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */

void FUN_0c725744(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  uRam2010bf1c = FUN_0c8d5518();
  uVar3 = 0xff;
  if (cRam2011762c == '\0') {
    iVar2 = FUN_0c8fb9f4();
    if (iVar2 == 0) {
      uVar3 = FUN_0c8fbd80(0xff);
    }
    uRam20117634 = uVar3;
    if (cRam20117800 != '\0') {
      FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450,0x2ce0016c,uVar3);
    }
    cVar1 = cRam20117640;
    uVar3 = uRam20117634;
    if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
      if (-1 < iRam20117644) {
        if (cRam20117800 == '\0') {
          iVar2 = FUN_0c278a10(0x201176f0);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0);
          iVar2 = FUN_0c278a10(0x201176f0);
        }
        if ((iVar2 == 0) || (cRam20117750 == '\0')) {
          cRam20117758 = cVar1;
          uRam20117638 = uVar3;
          cRam20117750 = 1;
          FUN_0c2789f0(uRam20117628);
          iVar2 = FUN_0c8fb964();
          if (iVar2 == 0) {
            uVar3 = FUN_0c8fbaa4();
          }
          else {
            uVar3 = 0x10;
          }
          FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0,uVar3,0);
          return;
        }
        uRam20117638 = uVar3;
        cRam20117758 = cVar1;
      }
      return;
    }
  }
  else {
    uRam201176d4 = 0xff;
    if (cRam20117800 != '\0') {
      FUN_0ca4ef40(6,0,0x2cccc724,0x2cccd450,0x2ce0016c,0xff);
      return;
    }
  }
  return;
}


