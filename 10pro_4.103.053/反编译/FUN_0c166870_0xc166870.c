// FUN_0c166870 @ 0xc166870  (thumb)

void FUN_0c166870(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if (*(char *)(puVar2 + 4) == '\0') {
    iVar1 = func_0x0c195ca4(*puVar2,puVar2[2],(*(byte *)(puVar2 + 1) - 1) * 0x18 + 0x20,0,param_4);
    if (iVar1 != (*(byte *)(puVar2 + 1) - 1) * 0x18 + 0x20) goto LAB_0c1668aa;
    FUN_0c166754(param_1,param_2,puVar2[2]);
  }
  else {
    FUN_0c166754(param_1,param_2,puVar2[3]);
  }
  iVar1 = func_0x0c195ca4(*puVar2,puVar2[2],(*(byte *)(puVar2 + 1) - 1) * 0x18 + 0x20);
  if (iVar1 == (*(byte *)(puVar2 + 1) - 1) * 0x18 + 0x20) {
    FUN_0c17a1e8(puVar2[3],puVar2[2],iVar1);
    *(undefined1 *)(puVar2 + 4) = 1;
    *(undefined1 *)(param_2 + 0x13) = 1;
    *(undefined1 *)(param_2 + 0x12) = *(undefined1 *)((int)puVar2 + 0x11);
    return;
  }
  *(undefined1 *)(puVar2 + 4) = 0;
LAB_0c1668aa:
  *(undefined1 *)(param_2 + 0x12) = *(undefined1 *)((int)puVar2 + 0x11);
  return;
}


