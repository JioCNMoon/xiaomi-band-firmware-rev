// FUN_0cbb5568 @ 0xcbb5568  (thumb)

undefined4 * FUN_0cbb5568(undefined4 param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = (undefined4 *)FUN_0cb5fd54(param_1,0x14,1,&stack0xffffffef);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0cb5fd54(*piRam2014fb34 + 8,0,1,&stack0xffffffef);
    if (puVar4 != (undefined4 *)0x0) {
      uVar3 = *(undefined2 *)(puVar4 + 1);
      bVar1 = *(byte *)((int)puVar4 + 2);
      cVar2 = *(char *)((int)puVar4 + 1);
      uVar5 = puVar4[2];
      puVar4 = (undefined4 *)FUN_0cb5fbec(0x18);
      FUN_0cb5fc0c(param_1,puVar4);
      *(undefined1 *)((int)puVar4 + 0x16) = 1;
      *(undefined1 *)(puVar4 + 5) = param_2;
      *(undefined2 *)((int)puVar4 + 6) = 7;
      *(undefined1 *)((int)puVar4 + 0x15) = 1;
      *puVar4 = uVar5;
      *(undefined2 *)(puVar4 + 3) = uVar3;
      *(ushort *)(puVar4 + 1) = (ushort)bVar1;
      if (cVar2 != '\0') {
        *(ushort *)((int)puVar4 + 10) = *(ushort *)((int)puVar4 + 10) | 0x80;
      }
      return puVar4;
    }
  }
  return puVar4;
}


