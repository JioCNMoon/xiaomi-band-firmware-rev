// FUN_0c63d720 @ 0xc63d720  (thumb)

void FUN_0c63d720(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  
  puVar5 = (undefined1 *)FUN_0c63dc6c();
  if (puVar5 != (undefined1 *)0x0) {
    if (param_1 == 0) {
      if (*(int *)(puVar5 + 4) != 0) {
        func_0x0c595ea0();
      }
      iVar6 = *(int *)(puVar5 + 0xa48);
      *(undefined4 *)(iVar6 + 0x10) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      **(undefined1 **)(puVar5 + 0xa48) = 0;
      *(undefined1 *)(*(int *)(puVar5 + 0xa48) + 1) = 0;
      *(undefined1 *)(*(int *)(puVar5 + 0xa48) + 0x20) = 0;
      *(undefined8 *)(puVar5 + 0x70) = 0;
      *(undefined4 *)(puVar5 + 0x6c) = 0;
      *(undefined4 *)(puVar5 + 0x78) = 0;
      *(undefined4 *)(puVar5 + 0x9e0) = 0;
      *(undefined4 *)(puVar5 + 0x9e4) = 0;
      *(undefined8 *)(puVar5 + 0x9e8) = 0;
      uVar4 = uRam2cdc96c4;
      uVar3 = uRam2cdc96c0;
      uVar2 = uRam2cdc96bc;
      uVar1 = uRam2cdc96b8;
      *(undefined4 *)(puVar5 + 0x9f0) = 0;
      *(undefined4 *)(puVar5 + 0x9f8) = 0;
      *(undefined4 *)(puVar5 + 0xa00) = uVar1;
      *(undefined4 *)(puVar5 + 0xa04) = uVar2;
      *(undefined4 *)(puVar5 + 0xa08) = uVar3;
      *(undefined4 *)(puVar5 + 0xa0c) = uVar4;
      *puVar5 = 0;
      *(undefined1 *)(*(int *)(puVar5 + 0xa48) + 0x21) = 0;
      if (*(int *)(puVar5 + 4) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(puVar5 + 4) = 0;
      }
    }
    else {
      iVar6 = FUN_0c278a10(puVar5 + 8);
      if (iVar6 != 0) {
        FUN_0c280a18(puVar5 + 8);
      }
      if (*(int *)(puVar5 + 0xa10) != 0) {
        func_0x0c596b38();
        *(undefined4 *)(puVar5 + 0xa10) = 0;
        return;
      }
    }
  }
  return;
}


