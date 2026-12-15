// FUN_0c648184 @ 0xc648184  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c647cf8) */
/* WARNING: Removing unreachable block (ram,0x0c647cfe) */
/* WARNING: Removing unreachable block (ram,0x0c647d00) */

int FUN_0c648184(int param_1)

{
  char cVar1;
  
  switch(*(undefined1 *)(param_1 + 8)) {
  case 1:
    cVar1 = '\x01';
    break;
  case 2:
    cVar1 = '\x02';
    break;
  case 3:
    cVar1 = '\x03';
    break;
  case 4:
    cVar1 = '\x04';
    break;
  case 5:
    cVar1 = '\x05';
    break;
  case 6:
    cVar1 = '\x06';
    break;
  default:
    return param_1;
  }
  if (cVar1 == cRam20106958) {
    cRam20106958 = '\0';
    FUN_0ca4ef40(6,0,0x2cc53120,0x2cc53114,0x2cdc9d20,0);
    if (cRam20106958 == '\0') {
      (*pcRam200eaea0)(0);
      (*pcRam200eaea8)(0x2cc53114,0);
      FUN_0c8a9d9c(6);
      FUN_0c280a18(0x20106968);
      if (cRam2010693c != '\0') {
        FUN_0c86ef60(0xc647cb9);
      }
      cRam2010693c = '\0';
      if (iRam20106938 != 0) {
        FUN_0c8d961c();
        iRam20106938 = 0;
      }
    }
    else {
      FUN_0c280bc0(0x20106968,&UNK_0c6490a9,30000,0,0);
      if ((iRam20106938 == 0) && (cVar1 != '\x05')) {
        iRam20106938 = FUN_0c8d95a0(0x2cc53114);
        FUN_0c8d9d04(iRam20106938,2);
        FUN_0c8d9d5c(iRam20106938,2);
        FUN_0c8d9db4(iRam20106938,1);
        FUN_0c8d9b98(iRam20106938,0);
      }
      if (cRam2010693c == '\0') {
        FUN_0c86ef24(0xc647cb9);
        cRam2010693c = '\x01';
      }
    }
  }
  return 0;
}


