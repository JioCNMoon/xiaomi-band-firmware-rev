// FUN_0c332062 @ 0xc332062  (thumb)

undefined4 * FUN_0c332062(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  bool bVar3;
  
  puVar1 = (undefined4 *)FUN_0c30e73e(0x14);
  FUN_0c30e788(param_1,puVar1);
  *(undefined1 *)(puVar1 + 4) = 1;
  *(char *)((int)puVar1 + 0xe) = (char)(param_4 >> 0x10);
  uVar2 = 7;
  bVar3 = (param_4 & 0xff00) != 0;
  *(undefined2 *)((int)puVar1 + 6) = 7;
  if (bVar3) {
    uVar2 = *(ushort *)((int)puVar1 + 10);
  }
  *(short *)(puVar1 + 3) = (short)param_3;
  if (bVar3) {
    uVar2 = uVar2 | 0x80;
  }
  *(char *)((int)puVar1 + 0xf) = (char)param_4;
  *puVar1 = param_2;
  *(short *)(puVar1 + 1) = (short)((uint)param_3 >> 0x10);
  if (bVar3) {
    *(ushort *)((int)puVar1 + 10) = uVar2;
  }
  return puVar1;
}


