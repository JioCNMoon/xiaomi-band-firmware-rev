// FUN_0c23f934 @ 0xc23f934  (thumb)

undefined4 FUN_0c23f934(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_2c [8];
  
  iVar1 = (*pcRam200c9ae4)();
  if (iVar1 == 0) {
    return 0x1b;
  }
  pcVar2 = (char *)FUN_0c13098c(iVar1,0x2cc0f1cc,auStack_2c);
  do {
    if (pcVar2 == (char *)0x0) {
      (*pcRam200c9aec)(iVar1);
      return 0;
    }
    if (*pcVar2 == '+') {
      uVar6 = 1;
      pcVar2 = pcVar2 + 1;
    }
    else if (*pcVar2 == '-') {
      uVar6 = 0;
      pcVar2 = pcVar2 + 1;
    }
    else {
      uVar6 = 1;
    }
    puVar4 = (undefined4 *)0x200c9a2c;
    puVar5 = (undefined4 *)0x2ccf5b74;
    do {
      iVar3 = FUN_0c2611c0(pcVar2,0x2cb498d0);
      if (iVar3 == 0) {
        iVar3 = FUN_0c2611c0(pcVar2,*puVar4);
        if (iVar3 != 0) {
          puVar4[2] = uVar6;
          break;
        }
      }
      else {
        puVar4[2] = uVar6;
      }
      puVar5 = puVar5 + 1;
      puVar4 = (undefined4 *)*puVar5;
    } while (puVar4 != (undefined4 *)0x0);
    pcVar2 = (char *)FUN_0c13098c(0,0x2cc0f1cc,auStack_2c);
  } while( true );
}


