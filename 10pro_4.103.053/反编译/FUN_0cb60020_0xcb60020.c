// FUN_0cb60020 @ 0xcb60020  (thumb)

void FUN_0cb60020(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  do {
    puVar1 = (undefined4 *)FUN_0cb5fec8(0x2014f4d8);
    piVar5 = piRam2014f4d4;
    while (piRam2014f4d4 = piVar5, puVar1 != (undefined4 *)0x0) {
      if (puVar1[3] != 0) {
        FUN_0cb5f1e4(0x2cd1d390,*puVar1,*(undefined1 *)(puVar1 + 4),puVar1[1]);
        (*(code *)puVar1[3])(0,0xcc,puVar1[1]);
      }
      FUN_0cbb5f4c(puVar1 + -1);
      puVar1 = (undefined4 *)FUN_0cb5fec8(0x2014f4d8);
      piVar5 = piRam2014f4d4;
    }
    uVar3 = (uint)*(byte *)((int)piVar5 + 5);
    uVar4 = (uint)*(byte *)(piVar5 + 1);
    if (uVar3 == uVar4) {
      if (*(char *)((int)piVar5 + 6) == '\0') {
        do {
          piVar6 = (int *)*piVar5;
          FUN_0cbb5f4c(piVar5);
          piVar5 = piVar6;
        } while (piVar6 != (int *)0x0);
        piRam2014f4d4 = piVar6;
        return;
      }
      iVar2 = piVar5[uVar3 * 5 + 5];
      uVar4 = uVar3;
    }
    else {
      iVar2 = piVar5[uVar4 * 5 + 5];
    }
    if (iVar2 != 0) {
      FUN_0cb5f1e4(0x2cd1d390,piVar5[uVar4 * 5 + 2],(char)piVar5[uVar4 * 5 + 6],
                   piVar5[uVar4 * 5 + 3]);
      (*(code *)piVar5[uVar4 * 5 + 5])(0,0xcc,piVar5[uVar4 * 5 + 3]);
      uVar4 = (uint)*(byte *)(piRam2014f4d4 + 1);
      uVar3 = (uint)*(byte *)((int)piRam2014f4d4 + 5);
    }
    piVar5 = piRam2014f4d4;
    uVar4 = (uVar4 + 1) % 0x14;
    *(char *)(piRam2014f4d4 + 1) = (char)uVar4;
    *(undefined1 *)((int)piVar5 + 6) = 0;
    if ((uVar4 == uVar3) && (piVar6 = (int *)*piVar5, piVar6 != (int *)0x0)) {
      FUN_0cbb5f4c(piVar5);
      piRam2014f4d4 = piVar6;
    }
  } while( true );
}


