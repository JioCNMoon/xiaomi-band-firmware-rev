// FUN_0c9a8a30 @ 0xc9a8a30  (thumb)

void FUN_0c9a8a30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)0x2011f238;
  iVar4 = *(ushort *)(param_1 + 4) + 8 + param_1;
  bVar1 = *(byte *)(iVar4 + 1);
  do {
    puVar3 = puVar3 + 1;
    pcVar2 = (code *)*puVar3;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(bVar1 & 0x3f | 0x80,*(undefined2 *)(param_1 + 2),iVar4,pcVar2,param_4);
    }
  } while (puVar3 != (undefined4 *)0x2011f244);
  return;
}


