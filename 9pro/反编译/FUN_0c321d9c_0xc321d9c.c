// FUN_0c321d9c @ 0xc321d9c  (thumb)

undefined4 *
FUN_0c321d9c(int *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_0c30e954(0x18);
  puVar2[3] = param_1;
  iVar3 = iRam200d5168 + 1;
  puVar2[1] = iRam200d5168;
  iRam200d5168 = iVar3;
  puVar2[2] = param_5;
  *puVar2 = param_4;
  bVar1 = *(byte *)(param_1[1] + (uint)*(byte *)(param_5 + 0xf) + -1);
  iVar3 = *param_1;
  *(undefined2 *)(puVar2 + 5) = param_2;
  puVar2[4] = iVar3 + (uint)bVar1 * 0x20;
  *(undefined2 *)((int)puVar2 + 0x16) = param_3;
  FUN_0c30e976(0x200d52f8,puVar2);
  return puVar2;
}


