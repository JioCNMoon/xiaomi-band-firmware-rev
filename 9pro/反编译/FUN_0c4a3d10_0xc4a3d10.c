// FUN_0c4a3d10 @ 0xc4a3d10  (thumb)

int FUN_0c4a3d10(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar2 = iRam200e9b64;
  if (iRam200e9b64 != 0) {
    iRam200e9b64 = 0;
    uRam200e9b30 = 0;
    FUN_0c4a3cf6(0);
    start_recv_dma_with_mask(uRam200e9b5c,uRam200e9b60,1);
    iVar2 = 1;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return iVar2;
}


