/* Fkh @ 0xc025060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Fkh(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar1 = iRam0c025000;
  if (*_DAT_0c025084 != '\0') {
    return;
  }
  uVar2 = (param_1 & 3) << 3 | *(uint *)(iRam0c025000 + 0x50) & 0xff9fffe7;
  *(uint *)(iRam0c025000 + 0x50) = *(uint *)(iRam0c025000 + 0x50) & 0xff9fffff;
  *(uint *)(iVar1 + 0x50) = uVar2;
  *(uint *)(iVar1 + 0x50) = uVar2 | 0x600000;
  func_0x0c029244(10);
  iVar1 = iRam0c024fc4;
  if (*pcRam0c025004 != '\0') {
    return;
  }
  iVar3 = 0;
  uVar2 = *(uint *)(iRam0c024fc4 + 0x48);
  uVar4 = *(uint *)(iRam0c024fc4 + 0x50);
  while ((*(uint *)(iVar1 + 0x58) & 0x40) == 0) {
    if (iVar3 == 0x15) {
      iVar3 = 0;
      if ((uVar2 & 0x1c00) == 0x800) {
        uVar2 = uVar2 & 0xffffe3ff | 0x400;
        *(uint *)(iVar1 + 0x48) = uVar2;
      }
      else if ((uVar2 & 0x1c00) == 0x400) {
        bVar5 = (uVar4 & 0x18) == 8;
        if (bVar5) {
          uVar4 = uVar4 & 0xffffffe7;
        }
        uVar2 = uVar2 & 0xffffe3ff | 0x800;
        if (bVar5) {
          uVar4 = uVar4 | 0x10;
        }
        *(uint *)(iVar1 + 0x48) = uVar2;
        if (bVar5) {
          *(uint *)(iVar1 + 0x50) = uVar4;
        }
      }
    }
    else {
      iVar3 = iVar3 + 1;
    }
    func_0x0c029244(100);
  }
  return;
}

