// FUN_0c1670ec @ 0xc1670ec  (thumb)

uint FUN_0c1670ec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  undefined4 uStack_30;
  
  uVar2 = uRam20101364;
  iVar1 = iRam20101360;
  if (((param_1 - 1U & 0xffff) < 0x11) && ((int)((0x100f9U >> (param_1 - 1U & 0xff)) << 0x1f) < 0))
  {
    FUN_0c17a1f8(&iStack_40,0,0x1c);
    uStack_30 = uVar2;
    iStack_40 = iVar1;
    iStack_3c = iVar1;
    uStack_38 = (undefined2)param_1;
    iVar3 = func_0x0c1961f4(iVar1 + 0xb4,&iStack_40,1);
    if (iVar3 == 1) {
      func_0x0c1961f4(iVar1 + 0xb4,&iStack_40,0);
    }
    uVar4 = (uint)*(byte *)(iVar1 + 0xe);
    if ((int)(uVar4 << 0x1e) < 0) {
      uRam20101364 = 0;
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
  func_0x0c196174(uRam20101364,param_1,param_2);
  uVar4 = (uint)*(byte *)(iVar1 + 0xe);
  if ((int)(uVar4 << 0x1e) < 0) {
    uRam20101364 = 0;
    uVar4 = (uint)*(byte *)(iVar1 + 0xe);
  }
  return (uVar4 << 0x1e) >> 0x1f ^ 1;
}


