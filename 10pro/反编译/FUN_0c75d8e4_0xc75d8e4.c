// FUN_0c75d8e4 @ 0xc75d8e4  (thumb)

void FUN_0c75d8e4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  
  if (((int)((uint)*(ushort *)(param_2 + 0x10) << 0x1f) < 0) && (iRam2013c2b8 != 0)) {
    iVar3 = iRam2013c2b8;
    do {
      if ((uint)*(ushort *)(iVar3 + 0x14) == (*(ushort *)(param_2 + 0x10) & 0x3f)) {
        if (*(char *)(iVar3 + 0x17) != '\0') {
          *(char *)(iVar3 + 0x17) = *(char *)(iVar3 + 0x17) + -1;
        }
        break;
      }
      iVar3 = *(int *)(iVar3 + -8);
    } while (iVar3 != 0);
  }
  while (puVar1 = (undefined4 *)FUN_0c72acd0(param_2 + 0x24), puVar1 != (undefined4 *)0x0) {
    status_init(*puVar1);
    status_init(puVar1 + -2);
  }
  while (puVar2 = (undefined2 *)FUN_0c72acd0(param_2 + 0x1c), puVar2 != (undefined2 *)0x0) {
    if (pcRam2013c204 != (code *)0x0) {
      (*pcRam2013c204)(*puVar2,*(undefined4 *)(puVar2 + 4),puVar2[1],puVar2[2],param_4);
    }
    status_init(puVar2 + -4);
  }
  status_init(param_2);
  return;
}


