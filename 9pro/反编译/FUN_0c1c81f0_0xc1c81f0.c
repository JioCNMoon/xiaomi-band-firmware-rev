// FUN_0c1c81f0 @ 0xc1c81f0  (thumb)

void FUN_0c1c81f0(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  uStack_1c = *(undefined4 *)(param_1 + 4);
  puVar2 = *(ushort **)(param_1 + 8);
  uVar3 = (uStack_24 >> 8 & 0xffe003) << 8 | ((puVar2[2] + 1) - (uint)*puVar2 & 0x7ff) << 10;
  uStack_24._2_2_ = (ushort)(uVar3 >> 0x10);
  uStack_24 = CONCAT22(uStack_24._2_2_ & 0x1f |
                       (ushort)(((puVar2[3] + 1) - (uint)puVar2[1] & 0x7ff) << 5),(short)uVar3);
  if (*(char *)(param_2 + 0x2b) < '\0') {
    uVar1 = 5;
  }
  else {
    uVar1 = 4;
  }
  uStack_24 = CONCAT31(uStack_24._1_3_,uVar1);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x18);
  *(byte *)(*piRam200bf4a4 + 0x10) =
       *(byte *)(*piRam200bf4a4 + 0x10) & 0xbf | (byte)((*(byte *)(param_2 + 0x25) & 1) << 6);
  FUN_0c1c6378(param_1,param_3,param_2 + 8,&uStack_24);
  FUN_0c1c13e0(param_1);
  FUN_0c1c1c88(&uStack_24);
  return;
}


