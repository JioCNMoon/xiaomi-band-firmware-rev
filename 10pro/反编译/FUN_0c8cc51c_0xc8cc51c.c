// FUN_0c8cc51c @ 0xc8cc51c  (thumb)

void FUN_0c8cc51c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x254);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0c689664(0x4c);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
      return;
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 3;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    *(undefined4 **)(param_1 + 0x254) = puVar2;
    *(undefined1 *)(puVar2 + 4) = 5;
    *(undefined1 *)(puVar2 + 0xb) = 0;
    *(undefined1 *)(puVar2 + 0x10) = 0;
  }
  iVar1 = FUN_0c8cbb18(param_1,puVar2 + 4,param_2);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x254);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined1 *)(iVar1 + 0x10) = 5;
  }
  return;
}


