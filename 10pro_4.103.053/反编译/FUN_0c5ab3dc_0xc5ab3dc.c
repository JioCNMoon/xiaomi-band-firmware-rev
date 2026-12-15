// FUN_0c5ab3dc @ 0xc5ab3dc  (thumb)

void FUN_0c5ab3dc(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  piVar2 = (int *)FUN_0c5a2048();
  if (*piVar2 == 0) {
    bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x29);
    uVar5 = (uint)bVar1;
    if (uVar5 != 0) {
      iVar4 = *(int *)(param_1 + 0xc);
      if (*(byte *)(iVar4 + 0x25) < uVar5) {
        *(byte *)(iVar4 + 0x25) = bVar1;
        iVar4 = *(int *)(param_1 + 0xc);
        uVar5 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x29);
      }
      if (uVar5 < *(byte *)(iVar4 + 0x26)) {
        *(char *)(iVar4 + 0x26) = (char)uVar5;
        iVar4 = *(int *)(param_1 + 0xc);
        uVar5 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x29);
      }
      uVar5 = uVar5 + *(int *)(param_1 + 0x20);
      uVar3 = *(int *)(param_1 + 0x24) + 1;
      *(uint *)(param_1 + 0x20) = uVar5;
      *(uint *)(param_1 + 0x24) = uVar3;
      *(char *)(iVar4 + 0x24) = (char)(uVar5 / uVar3);
    }
  }
  switch(*(undefined1 *)(*(int *)(param_1 + 0x10) + 9)) {
  case 1:
    *(short *)(*(int *)(param_1 + 0xc) + 0x34) = *(short *)(*(int *)(param_1 + 0xc) + 0x34) + 1;
    return;
  case 2:
    *(short *)(*(int *)(param_1 + 0xc) + 0x32) = *(short *)(*(int *)(param_1 + 0xc) + 0x32) + 1;
    return;
  case 3:
    *(short *)(*(int *)(param_1 + 0xc) + 0x30) = *(short *)(*(int *)(param_1 + 0xc) + 0x30) + 1;
    return;
  case 4:
    *(short *)(*(int *)(param_1 + 0xc) + 0x2e) = *(short *)(*(int *)(param_1 + 0xc) + 0x2e) + 1;
    break;
  case 5:
    *(short *)(*(int *)(param_1 + 0xc) + 0x2c) = *(short *)(*(int *)(param_1 + 0xc) + 0x2c) + 1;
    return;
  }
  return;
}


