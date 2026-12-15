// FUN_0c88708c @ 0xc88708c  (thumb)

void FUN_0c88708c(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  bVar1 = *(byte *)(iVar3 + 0x13d);
  *(byte *)(iVar3 + 0x13d) = bVar1 & 0xfd;
  if ((bVar1 & 0x21) == 1) {
    func_0x0c596a48(iVar3,0xd,0);
  }
  FUN_0c86ee6c();
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
    uVar2 = (uint)*(byte *)(iVar3 + 0x13d);
    *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
    if ((int)(uVar2 << 0x1d) < 0) {
      func_0x0c5966b0(iVar3,&UNK_0c88b401);
      uVar2 = (uint)*(byte *)(iVar3 + 0x13d);
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      func_0x0c5966b0(iVar3,&UNK_0c88b37d);
    }
    *(byte *)(iVar3 + 0x13d) = *(byte *)(iVar3 + 0x13d) & 0xd8;
    *(undefined4 *)(iVar3 + 0x134) = 0;
    *(undefined4 *)(iVar3 + 0x138) = 0;
    *(undefined1 *)(iVar3 + 0x122) = 0;
    *(undefined4 *)(iVar3 + 0xd0) = 0;
    func_0x0c5964b8(iVar3,0x300);
    *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) & 0xfe;
  }
  *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) & 0xfb;
  return;
}


