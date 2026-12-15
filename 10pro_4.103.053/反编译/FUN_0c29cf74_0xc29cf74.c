// FUN_0c29cf74 @ 0xc29cf74  (thumb)

undefined4 FUN_0c29cf74(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_2c [8];
  
  iVar1 = (*pcRam200d300c)();
  if (iVar1 == 0) {
    return 0x1b;
  }
  pcVar2 = (char *)FUN_0ca4ebcc(iVar1,0x2cbdab6c,auStack_2c);
  do {
    if (pcVar2 == (char *)0x0) {
      (*pcRam200d3014)(iVar1);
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
    puVar4 = (undefined4 *)0x200d2f54;
    puVar5 = (undefined4 *)0x2cd96b54;
    do {
      iVar3 = FUN_0c2be414(pcVar2,0x2cbf0fcc);
      if (iVar3 == 0) {
        iVar3 = FUN_0c2be414(pcVar2,*puVar4);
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
    pcVar2 = (char *)FUN_0ca4ebcc(0,0x2cbdab6c,auStack_2c);
  } while( true );
}


