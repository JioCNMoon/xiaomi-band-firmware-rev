// FUN_0cbb3ef8 @ 0xcbb3ef8  (thumb)

undefined4 * FUN_0cbb3ef8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0cb5fbec(0x18);
  FUN_0cb5fc0c(param_1,puVar1);
  *(undefined1 *)((int)puVar1 + 0x16) = 1;
  *(char *)(puVar1 + 5) = (char)(param_4 >> 0x10);
  *(undefined2 *)((int)puVar1 + 6) = 7;
  *(char *)((int)puVar1 + 0x15) = (char)param_4;
  *puVar1 = param_2;
  *(short *)(puVar1 + 3) = (short)param_3;
  *(short *)(puVar1 + 1) = (short)((uint)param_3 >> 0x10);
  if ((param_4 & 0xff00) != 0) {
    *(ushort *)((int)puVar1 + 10) = *(ushort *)((int)puVar1 + 10) | 0x80;
  }
  return puVar1;
}


