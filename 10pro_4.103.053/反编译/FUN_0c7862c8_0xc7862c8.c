// FUN_0c7862c8 @ 0xc7862c8  (thumb)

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

void FUN_0c7862c8(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam2011762c == '\0') {
    iVar3 = FUN_0c8fb9f4();
    if (iVar3 == 0) {
      param_2 = FUN_0c8fbd80(param_2);
    }
    uRam20117634 = param_2;
    if (cRam20117800 != '\0') {
      FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450,0x2ce0016c,param_2);
    }
    cVar1 = cRam20117640;
    uVar2 = uRam20117634;
    if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
      if (-1 < iRam20117644) {
        if (cRam20117800 == '\0') {
          iVar3 = FUN_0c278a10(0x201176f0);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0);
          iVar3 = FUN_0c278a10(0x201176f0);
        }
        if ((iVar3 == 0) || (cRam20117750 == '\0')) {
          cRam20117758 = cVar1;
          uRam20117638 = uVar2;
          cRam20117750 = 1;
          FUN_0c2789f0(uRam20117628);
          iVar3 = FUN_0c8fb964();
          if (iVar3 == 0) {
            uVar2 = FUN_0c8fbaa4();
          }
          else {
            uVar2 = 0x10;
          }
          FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0,uVar2,0);
          return;
        }
        uRam20117638 = uVar2;
        cRam20117758 = cVar1;
      }
      return;
    }
  }
  else {
    uRam201176d4 = param_2;
    if (cRam20117800 != '\0') {
      FUN_0ca4ef40(6,0,0x2cccc724,0x2cccd450,0x2ce0016c,param_2);
      return;
    }
  }
  return;
}


