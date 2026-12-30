// FUN_0c09d6a8 @ 0xc09d6a8  (thumb)

uint FUN_0c09d6a8(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  undefined4 uStack_30;
  
  uVar2 = uRam201031cc;
  iVar1 = iRam201031c8;
  if ((param_1 < 0x10) && ((int)((0x81f2U >> (param_1 & 0xff)) << 0x1f) < 0)) {
    FUN_0c0ada24(&iStack_40,0,0x1c);
    uStack_30 = uVar2;
    iStack_40 = iVar1;
    iStack_3c = iVar1;
    uStack_38 = (undefined2)param_1;
    iVar3 = func_0x0c0c7900(iVar1 + 0xb4,&iStack_40,1);
    if (iVar3 == 1) {
      func_0x0c0c7900(iVar1 + 0xb4,&iStack_40,0);
    }
    uVar4 = (uint)*(byte *)(iVar1 + 0xe);
    if ((int)(uVar4 << 0x1e) < 0) {
      uRam201031cc = 0;
      uVar4 = (uint)*(byte *)(iVar1 + 0xe);
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      return 0;
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      *(byte *)(iVar1 + 0xe) = (byte)uVar4 & 0xef | (byte)(((uVar4 << 0x1e) >> 0x1f) << 4);
      return 1;
    }
  }
  func_0x0c0c7dd0(uRam201031cc,param_1,param_2);
  uVar4 = (uint)*(byte *)(iVar1 + 0xe);
  if ((int)(uVar4 << 0x1e) < 0) {
    uRam201031cc = 0;
    uVar4 = (uint)*(byte *)(iVar1 + 0xe);
  }
  return (uVar4 << 0x1e) >> 0x1f ^ 1;
}


