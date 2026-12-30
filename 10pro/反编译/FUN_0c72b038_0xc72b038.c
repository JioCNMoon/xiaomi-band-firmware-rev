// FUN_0c72b038 @ 0xc72b038  (thumb)

void FUN_0c72b038(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  do {
    puVar1 = (undefined4 *)FUN_0c72aee8(0x2013bd74);
    piVar5 = piRam2013bd70;
    while (piRam2013bd70 = piVar5, puVar1 != (undefined4 *)0x0) {
      if (puVar1[3] != 0) {
        FUN_0c72a0f0(0x2cc2b6e8,*puVar1,*(undefined1 *)(puVar1 + 4),puVar1[1]);
        (*(code *)puVar1[3])(0,0xcc,puVar1[1]);
      }
      status_init(puVar1 + -1);
      puVar1 = (undefined4 *)FUN_0c72aee8(0x2013bd74);
      piVar5 = piRam2013bd70;
    }
    uVar3 = (uint)*(byte *)((int)piVar5 + 5);
    uVar4 = (uint)*(byte *)(piVar5 + 1);
    if (uVar3 == uVar4) {
      if (*(char *)((int)piVar5 + 6) == '\0') {
        do {
          piVar6 = (int *)*piVar5;
          status_init(piVar5);
          piVar5 = piVar6;
        } while (piVar6 != (int *)0x0);
        piRam2013bd70 = piVar6;
        return;
      }
      iVar2 = piVar5[uVar3 * 5 + 5];
      uVar4 = uVar3;
    }
    else {
      iVar2 = piVar5[uVar4 * 5 + 5];
    }
    if (iVar2 != 0) {
      FUN_0c72a0f0(0x2cc2b6e8,piVar5[uVar4 * 5 + 2],(char)piVar5[uVar4 * 5 + 6],
                   piVar5[uVar4 * 5 + 3]);
      (*(code *)piVar5[uVar4 * 5 + 5])(0,0xcc,piVar5[uVar4 * 5 + 3]);
      uVar4 = (uint)*(byte *)(piRam2013bd70 + 1);
      uVar3 = (uint)*(byte *)((int)piRam2013bd70 + 5);
    }
    piVar5 = piRam2013bd70;
    uVar4 = (uVar4 + 1) % 0x14;
    *(char *)(piRam2013bd70 + 1) = (char)uVar4;
    *(undefined1 *)((int)piVar5 + 6) = 0;
    if ((uVar4 == uVar3) && (piVar6 = (int *)*piVar5, piVar6 != (int *)0x0)) {
      status_init(piVar5);
      piRam2013bd70 = piVar6;
    }
  } while( true );
}


