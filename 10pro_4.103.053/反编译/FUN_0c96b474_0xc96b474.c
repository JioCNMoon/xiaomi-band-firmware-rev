// FUN_0c96b474 @ 0xc96b474  (thumb)

undefined2 FUN_0c96b474(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 in_r3;
  
  iVar1 = iRam2011b7a0;
  iVar3 = (uint)*(byte *)(iRam2011b7a0 + 0x9f) << 0x1d;
  if (iVar3 < 0) {
    return *(undefined2 *)(iRam2011b7a0 + 0x98);
  }
  FUN_0c9711dc(0x700,0x20,iVar3,(uint)*(byte *)(iRam2011b7a0 + 0x9f),in_r3);
  FUN_0c9711dc(0x700,0x30);
  do {
    iVar3 = FUN_0c971238(0x718);
  } while (-1 < iVar3 << 0x1f);
  uVar2 = FUN_0c971238(0x712);
  *(undefined2 *)(iVar1 + 0x98) = uVar2;
  FUN_0c9711dc(0x700,0);
  *(float *)(iVar1 + 0x84) = (float)(longlong)(int)*(char *)(iVar1 + 0x98) * 0.00390625 + 1.0;
  *(float *)(iVar1 + 0x80) =
       1.0 / ((float)(longlong)(int)*(char *)(iVar1 + 0x99) * 0.001953125 + 1.0);
  *(byte *)(iVar1 + 0x9f) = *(byte *)(iVar1 + 0x9f) | 4;
  return *(undefined2 *)(iVar1 + 0x98);
}


