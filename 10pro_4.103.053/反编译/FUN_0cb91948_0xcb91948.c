// FUN_0cb91948 @ 0xcb91948  (thumb)

void FUN_0cb91948(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  
  puVar6 = *(undefined2 **)(param_1 + 0x20);
  do {
    if (puVar6 == (undefined2 *)0x0) {
      return;
    }
    while( true ) {
      iVar5 = *(int *)(puVar6 + 4) + (uint)(ushort)puVar6[2];
      for (uVar4 = (uint)(ushort)puVar6[1] - (uint)(ushort)puVar6[2]; uVar4 = uVar4 & 0xffff,
          uVar4 != 0; uVar4 = uVar4 - uVar3) {
        uVar3 = (uint)*(ushort *)(param_1 + 0x14);
        if (uVar4 <= *(ushort *)(param_1 + 0x14)) {
          uVar3 = uVar4;
        }
        if ((*(byte *)(param_1 + 0x13) & 0x12) != 0x10) {
          return;
        }
        if (*(char *)(param_1 + 0x12) == '\0') {
          return;
        }
        if (uVar3 == 0) {
          return;
        }
        if (*(char *)(param_1 + 0x17) == '\0') {
          iVar2 = FUN_0cbb5ec0(uVar3,0,*(undefined4 *)(param_1 + 0x1c));
        }
        else {
          iVar2 = FUN_0cbb5ec0(uVar3,*(char *)(param_1 + 0x17),*(undefined4 *)(param_1 + 0x1c));
          cVar1 = *(char *)(param_1 + 0x17);
          *(undefined1 *)(param_1 + 0x17) = 0;
          *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + cVar1;
        }
        *(char *)(param_1 + 0x12) = *(char *)(param_1 + 0x12) + -1;
        puVar6[2] = puVar6[2] + (short)uVar3;
        func_0x0cbbb388(iVar2 + 4 + (uint)*(ushort *)(iVar2 + 2),iVar5,uVar3);
        FUN_0cbb5ee4(iVar2);
        iVar5 = iVar5 + uVar3;
      }
      FUN_0cb5fca8(param_1 + 0x20);
      if (pcRam2014f8a8 == (code *)0x0) break;
      (*pcRam2014f8a8)(*puVar6,*(undefined4 *)(puVar6 + 4),puVar6[1],puVar6[2]);
      FUN_0cbb5f4c(puVar6 + -4);
      puVar6 = *(undefined2 **)(param_1 + 0x20);
      if (puVar6 == (undefined2 *)0x0) {
        return;
      }
    }
    FUN_0cbb5f4c(puVar6 + -4);
    puVar6 = *(undefined2 **)(param_1 + 0x20);
  } while( true );
}


