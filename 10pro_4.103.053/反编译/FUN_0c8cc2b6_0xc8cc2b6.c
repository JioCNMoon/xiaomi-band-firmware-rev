// FUN_0c8cc2b6 @ 0xc8cc2b6  (thumb)

void FUN_0c8cc2b6(void)

{
  char cVar1;
  undefined4 in_r3;
  char *pcVar3;
  int iVar2;
  
  pcVar3 = (char *)0x2cdff114;
  cVar1 = 'B';
  uRam2011760c = (undefined1)in_r3;
  uRam20117608 = in_r3;
  do {
    iVar2 = func_0x0c596330(cVar1);
    if (iVar2 == 0) {
      cVar1 = *pcVar3;
      if (cVar1 != '\0') {
        func_0x0c5972c8(0x20117244);
        uRam20117250 = 0xc8cc3a1;
        uRam20117254 = 0xc8cc07d;
        uRam20117260 = 0xc8cbf39;
        uRam20117258 = 0xc8cbf7d;
        uRam20117264 = 0xc8cbf69;
        uRam20117274 = 0x20117244;
        cRam20117244 = cVar1;
        iRam20117248 = iVar2;
        iRam2011725c = iVar2;
        func_0x0c596e68(0x20117244);
        iVar2 = func_0x0c596330(cVar1);
        if (iVar2 == 0x20117244) {
          if (cVar1 != 'B') {
            FUN_0ca4ef40(6,0,0x2cccace0,0x2cc66bd0,0x2cdff104,0x42,cVar1);
          }
          return;
        }
        FUN_0ca4ef40(3,0,0x2cccaca8,0x2cc66bd0,0x2cdff104,cVar1);
        cRam20117244 = 0;
        return;
      }
      break;
    }
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  } while (cVar1 != '\0');
  FUN_0ca4ef40(3,0,0x2cccac70,0x2cc66bd0,0x2cdff104,0x2cdff114);
  return;
}


