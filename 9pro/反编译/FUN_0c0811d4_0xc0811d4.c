// FUN_0c0811d4 @ 0xc0811d4  (thumb)

int FUN_0c0811d4(int param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  *(undefined1 *)(param_1 + 0x43e) = 0;
  puVar4 = param_2;
  puVar5 = param_2;
  do {
    *(short *)(param_1 + 0x43c) = (short)puVar4 - (short)param_2;
    iVar2 = FUN_0c0667be(puVar4,0x2c5ea3f8);
    cVar1 = puVar4[iVar2];
    puVar3 = puVar4 + iVar2;
    if (((cVar1 == '\0') || (cVar1 == '\n')) || (cVar1 == '#')) {
      iVar2 = FUN_0c080600(param_1,puVar5);
      return iVar2;
    }
    puVar4 = puVar3 + 1;
    if (cVar1 == ';') {
      *puVar3 = 0;
      iVar2 = FUN_0c080600(param_1,puVar5);
      puVar5 = puVar4;
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else {
      iVar2 = FUN_0c0667a4(puVar4,0x22);
      if (iVar2 == 0) {
        (**(code **)(param_1 + 0x14))(param_1,0x2c5ea369,0x2c707c9e);
        return -1;
      }
      puVar4 = (undefined1 *)(iVar2 + 1);
    }
  } while (*(char *)(param_1 + 0x43e) == '\0');
  return 0;
}


