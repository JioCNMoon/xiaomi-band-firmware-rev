// FUN_0c2fed26 @ 0xc2fed26  (thumb)

undefined4 FUN_0c2fed26(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 8 + 4) != 0) {
    FUN_0c070790();
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar2 = *(ushort *)(param_1 + 0x1a) - 1;
  puVar6 = (undefined4 *)(iVar3 + param_2 * 8);
  iVar5 = *(int *)(iVar3 + param_2 * 8);
  if (param_2 != iVar2) {
    puVar4 = (undefined4 *)(iVar3 + iVar2 * 8);
    uVar1 = puVar4[1];
    *puVar6 = *puVar4;
    puVar6[1] = uVar1;
  }
  *(short *)(param_1 + 0x1a) = (short)iVar2;
  if (*(char *)(iVar5 + 0x18) == '\x01') {
    if (*(char *)(iVar5 + 0x19) != '\0') {
      *(byte *)(iVar5 + 0x1a) = *(byte *)(iVar5 + 0x1a) | 1;
      return 3;
    }
    uVar1 = *(undefined4 *)(iVar5 + 0x20);
  }
  else {
    uVar1 = *(undefined4 *)(iVar5 + 0x1c);
  }
  FUN_0c070790(uVar1);
  codec_hw_close(iVar5);
  FUN_0c070790(iVar5);
  return 2;
}


