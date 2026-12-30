// FUN_0c04b7d0 @ 0xc04b7d0  (thumb)

uint FUN_0c04b7d0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(iRam200b45b4 + 0x23c);
  if (uVar2 != 0) {
    uVar1 = (*(ushort *)(param_1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 2) >> 8);
    if ((uVar1 == 0x215) || (uVar1 == 0x213)) {
      FUN_0c04b5dc(uVar2,param_1,param_2);
      uVar2 = (uint)*(byte *)(iRam200b45b4 + 0x240);
      if (uVar2 == 0) {
        FUN_0c04b778(*(undefined4 *)(iRam200b45b4 + 0x23c));
        *(undefined4 *)(iRam200b45b4 + 0x23c) = 0;
        FUN_0c04b53c(&UNK_0c0cb7d1);
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


