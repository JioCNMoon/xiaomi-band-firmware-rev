// FUN_0c0d87f8 @ 0xc0d87f8  (thumb)

void FUN_0c0d87f8(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar2 = iRam200ec1f4;
  if (iRam200ec1f4 != 0) {
    iVar3 = param_2 * 0x88 + iRam200ec1f4;
    bVar1 = *(byte *)(iVar3 + 0x3ef);
    iVar4 = param_2 * 0x88 + iRam200ec1f4;
    if (bVar1 < 10) {
      *(byte *)(iVar3 + 0x3ef) = bVar1 + 1;
    }
    uVar5 = *(byte *)(iVar4 + 0x3ef) - 1 & 0xff;
    iVar3 = param_2 * 0x22;
    func_0x0c4c7d80(param_2 * 0x88 + 0x3f1 + iVar2,param_2 * 0x88 + 0x3f0 + iVar2,uVar5);
    iVar6 = uVar5 << 2;
    func_0x0c4c7d80(iVar2 + (iVar3 + 0x101) * 4,iVar2 + (iVar3 + 0x100) * 4,iVar6);
    func_0x0c4c7d80(iVar2 + (iVar3 + 0x10d) * 4,iVar2 + (iVar3 + 0x10c) * 4,iVar6);
    *(undefined1 *)(iVar4 + 0x3f0) = param_4;
    *(undefined4 *)(iVar4 + 0x400) = param_3;
    *(undefined4 *)(iVar4 + 0x430) = param_1;
    return;
  }
  FUN_0c36f218(2,0x2ccd366e,0x2ccd3799,1,0xffffffff,0x32f,0x32f);
  return;
}


