// FUN_0c07095c @ 0xc07095c  (thumb)

int FUN_0c07095c(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  
  iVar1 = iRam200b11d0;
  iVar5 = param_2;
  if (iRam200afb14 == 0) {
    iVar5 = iRam200afb14;
    iRam200afb14 = param_2;
  }
  if (0xf < (int)param_1) {
    uVar3 = param_1 - 0x10;
    if ((int)uVar3 < 0x20) {
      iRame000e280 = 1 << (uVar3 & 0xff);
    }
    else if ((int)uVar3 < 0x40) {
      iRame000e284 = 1 << (param_1 - 0x30 & 0xff);
    }
    else if ((int)uVar3 < 0x60) {
      iRame000e288 = 1 << (param_1 - 0x50 & 0xff);
    }
    else if ((int)uVar3 < 0x80) {
      iRame000e28c = 1 << (param_1 - 0x70 & 0xff);
    }
  }
  if ((param_1 < 0x5e) && (pcVar4 = *(code **)(param_1 * 8 + 0x200b0550), pcVar4 != (code *)0x0)) {
    uVar2 = *(undefined4 *)(param_1 * 8 + 0x200b0554);
  }
  else {
    uVar2 = 0;
    pcVar4 = (code *)&UNK_0c0be3c5;
  }
  (*pcVar4)(param_1,iRam200afb14,uVar2);
  if (((int)((uint)*(ushort *)(iVar1 + 0x1e) << 0x12) < 0) ||
     ((int)((uint)*(ushort *)(iRam200b11d0 + 0x1e) << 0x12) < 0)) {
    FUN_0c070898(uRam200b0840,&UNK_0c0ef705,0);
  }
  iVar1 = iRam200afb14;
  iRam200b11e8 = iRam200b11d0;
  if (iVar5 == 0) {
    iRam200afb14 = 0;
    iVar5 = iVar1;
  }
  return iVar5;
}


