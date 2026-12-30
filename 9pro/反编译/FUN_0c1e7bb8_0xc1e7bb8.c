// FUN_0c1e7bb8 @ 0xc1e7bb8  (thumb)

void FUN_0c1e7bb8(undefined1 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 uVar2;
  ushort *puVar3;
  undefined1 auStack_2c [4];
  undefined2 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  uStack_1c = *(undefined4 *)(param_1 + 4);
  puVar3 = *(ushort **)(param_1 + 8);
  uVar1 = (uStack_24 >> 8 & 0xffe003) << 8 | ((puVar3[2] + 1) - (uint)*puVar3 & 0x7ff) << 10;
  uStack_24._2_2_ = (ushort)(uVar1 >> 0x10);
  uStack_24 = CONCAT22(uStack_24._2_2_ & 0x1f |
                       (ushort)(((puVar3[3] + 1) - (uint)puVar3[1] & 0x7ff) << 5),(short)uVar1);
  if (*(char *)(param_2 + 0x2b) < '\0') {
    uVar2 = 5;
  }
  else {
    uVar2 = 4;
  }
  uStack_24 = CONCAT31(uStack_24._1_3_,uVar2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x18);
  *param_1 = *(undefined1 *)(param_2 + 0x24);
  *(byte *)(*piRam200bf4a4 + 0x10) =
       *(byte *)(*piRam200bf4a4 + 0x10) & 0xbf | (byte)((*(byte *)(param_2 + 0x25) & 1) << 6);
  FUN_0c1ba580(auStack_2c,param_2 + 0x2c);
  uStack_28 = *(undefined2 *)(param_2 + 0xc);
  FUN_0c1c6378(param_1,param_3,auStack_2c,&uStack_24);
  FUN_0c1c13e0(param_1);
  FUN_0c1c1c88(&uStack_24);
  return;
}


