// FUN_0c2383c4 @ 0xc2383c4  (thumb)

void FUN_0c2383c4(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[3];
  puVar2 = (undefined4 *)FUN_0c237528(iVar3);
  if ((*(byte *)(param_1 + 2) & 0x7f) == 0x1d) {
    bVar1 = (byte)*(undefined2 *)(*param_1 + 0x20) & 1;
    *(byte *)(iVar3 * 0x1c + *(int *)(iRam200ba270 + 0x18) + 8) = bVar1;
    *(byte *)(puVar2 + 2) = bVar1;
    FUN_0c238364();
    FUN_0c06b0e8(6,0x2c6a53f7,0x2c6a5183,0x2c6a8915,puVar2[1],*puVar2,*(undefined1 *)(puVar2 + 2),
                 puVar2[5],puVar2[6],*(undefined1 *)(puVar2 + 4),*(undefined1 *)(puVar2 + 10));
  }
  return;
}


