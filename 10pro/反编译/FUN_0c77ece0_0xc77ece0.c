// FUN_0c77ece0 @ 0xc77ece0  (thumb)

undefined4 * FUN_0c77ece0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c72ac14(0x14);
  FUN_0c72ac34(param_1,puVar1);
  *(undefined1 *)(puVar1 + 4) = 1;
  *(char *)((int)puVar1 + 0xe) = (char)(param_4 >> 0x10);
  *(undefined2 *)((int)puVar1 + 6) = 7;
  *(char *)((int)puVar1 + 0xf) = (char)param_4;
  *puVar1 = param_2;
  *(short *)(puVar1 + 3) = (short)param_3;
  *(short *)(puVar1 + 1) = (short)((uint)param_3 >> 0x10);
  if ((param_4 & 0xff00) != 0) {
    *(ushort *)((int)puVar1 + 10) = *(ushort *)((int)puVar1 + 10) | 0x80;
  }
  return puVar1;
}


