// FUN_0c23317c @ 0xc23317c  (thumb)

void FUN_0c23317c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  
  *(int *)(unaff_r4 + 0x14) = unaff_r6 + 1;
  *(char *)(*(int *)(unaff_r4 + 8) + unaff_r6) = (char)((uint)param_4 >> 8);
  bVar1 = (byte)((uint)unaff_r5 >> 8);
  *(undefined2 *)(param_1 + 0x6b8) = 0;
  *(undefined4 *)(param_1 + 0x6bc) = 0;
  iVar2 = *(int *)(unaff_r4 + 0x14);
  *(int *)(unaff_r4 + 0x14) = iVar2 + 1;
  *(byte *)(*(int *)(unaff_r4 + 8) + iVar2) = (byte)unaff_r5;
  iVar2 = *(int *)(unaff_r4 + 0x14);
  *(int *)(unaff_r4 + 0x14) = iVar2 + 1;
  *(byte *)(*(int *)(unaff_r4 + 8) + iVar2) = bVar1;
  iVar2 = *(int *)(unaff_r4 + 0x14);
  *(int *)(unaff_r4 + 0x14) = iVar2 + 1;
  *(byte *)(*(int *)(unaff_r4 + 8) + iVar2) = ~(byte)unaff_r5;
  iVar2 = *(int *)(unaff_r4 + 0x14);
  *(int *)(unaff_r4 + 0x14) = iVar2 + 1;
  *(byte *)(*(int *)(unaff_r4 + 8) + iVar2) = ~bVar1;
  if (unaff_r5 == 0) {
    *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r4 + 0x14);
    return;
  }
  func_0x0c4c8db0(*(int *)(unaff_r4 + 8) + *(int *)(unaff_r4 + 0x14));
  *(int *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + unaff_r5;
  return;
}


