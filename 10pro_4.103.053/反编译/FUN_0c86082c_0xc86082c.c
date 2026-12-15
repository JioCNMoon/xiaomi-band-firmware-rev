// FUN_0c86082c @ 0xc86082c  (thumb)

void FUN_0c86082c(ushort *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2d0 [259];
  undefined1 uStack_1cd;
  
  FUN_0c85feb0(0x200eadb8);
  iVar7 = iRam200ead98;
  if (*param_1 != 0) {
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar7 = *(int *)(param_1 + 2);
      iVar3 = iVar7 + iVar5;
      func_0x0c596e18(auStack_2d0,0,0x2a8);
      FUN_0c8603e0(auStack_2d0,iVar3,0);
      cVar1 = *(char *)(iVar7 + iVar5);
      iVar7 = 0x2cbe70b8;
      if (cVar1 == '\b') {
        if (*(char *)(iVar3 + 0x74) == '\0') {
          iVar2 = 0x2cbe70b8;
        }
        else {
          iVar2 = *(int *)(iVar3 + 0x80);
          if (iVar2 == 0) {
            iVar2 = 0x2cbe70b8;
          }
        }
        iVar7 = *(int *)(iVar3 + 0x78);
        if (iVar7 == 0) {
          iVar7 = 0x2cbe70b8;
        }
      }
      else {
        iVar2 = 0x2cbe70b8;
      }
      iVar6 = iVar6 + 1;
      FUN_0ca4ef40(6,0,0x2ccbf6e0,0x2cc56d34,0x2cdf8b3c,0x2ccbf73c,*(undefined4 *)(iVar3 + 4),
                   *(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x8c),cVar1,
                   *(undefined1 *)(iVar3 + 0x91),*(undefined4 *)(iVar3 + 0x88),iVar2,iVar7,
                   uStack_1cd);
      FUN_0c85fd3c(0x200eadb8,auStack_2d0);
      iVar5 = iVar5 + 0x94;
      iVar7 = iRam200ead98;
    } while (iVar6 < (int)(uint)*param_1);
  }
  do {
    if (iVar7 == 0x200ead98) {
      return;
    }
    while( true ) {
      puVar4 = (undefined4 *)(iVar7 + -4);
      if ((code *)puVar4[0x13] != (code *)0x0) break;
      iVar7 = puVar4[1];
      if (iVar7 == 0x200ead98) {
        return;
      }
    }
    (*(code *)puVar4[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadb8,*puVar4);
    iVar7 = puVar4[1];
  } while( true );
}


