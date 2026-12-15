// FUN_0ca5d4ee @ 0xca5d4ee  (thumb)

undefined4 FUN_0ca5d4ee(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = func_0x0cbbb510(param_2,0,0x68,param_2,param_4);
  *(undefined4 *)(iVar1 + 8) = 0xc000;
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 != 0) && ((int)((uint)*(byte *)(uVar2 + 0x30) << 0x19) < 0)) {
    bVar3 = *(char *)(param_1 + 1) == '\x01';
    if (bVar3) {
      uVar2 = (uint)*(ushort *)(uVar2 + 0x70);
    }
    if (bVar3) {
      *(short *)(iVar1 + 0x58) = (short)uVar2;
    }
  }
  return 0;
}


