// FUN_0c6163cc @ 0xc6163cc  (thumb)

void FUN_0c6163cc(int param_1,byte param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  puVar2 = (undefined4 *)FUN_0c6189a4(param_1,param_3,param_2 & 0xf);
  bVar1 = *(byte *)(iVar3 + 0x4c);
  *(byte *)(puVar2 + 1) = param_2;
  *(byte *)((int)puVar2 + 5) = bVar1 & 0x18;
  *puVar2 = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 **)(iVar3 + 0x58) = puVar2;
  return;
}


