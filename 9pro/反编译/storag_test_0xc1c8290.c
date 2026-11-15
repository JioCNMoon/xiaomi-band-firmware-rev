// storag_test @ 0xc1c8290  (thumb)

void storag_test(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = (int)sRam200bf676;
  iVar4 = iVar2;
  if (iVar2 < 0) {
    iVar4 = iVar2 + 7;
  }
  iVar4 = func_0x0c1d78e8((iVar4 >> 3) * iVar2 + iVar2 + 8);
  if (iVar4 != 0) {
    uVar3 = (uint)sRam200bf676;
    *(byte *)(param_2 + 0x3c) = *(byte *)(param_2 + 0x3c) & 0xe0 | 7;
    uVar1 = (uVar3 & 0x7ff) << 10;
    *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) & 0xffe003ff | uVar1;
    *(ushort *)(param_2 + 0x3e) = (ushort)(uVar1 >> 0x10) | (ushort)((uVar3 & 0x7ff) << 5);
    *(int *)(param_2 + 0x44) = iVar4;
    func_0x0c1e17d8(param_2,param_2 + 0x3c);
    uorb_wrist_tilt_handler(param_2 + 0x3c);
    func_0x0c1dc18c(param_2,0,uRam200bf540);
    func_0x0c1dc18c(param_2,1,uRam200bf564);
  }
  return;
}


