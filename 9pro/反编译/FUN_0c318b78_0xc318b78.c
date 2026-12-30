// FUN_0c318b78 @ 0xc318b78  (thumb)

void FUN_0c318b78(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x5a) &
          (param_2 + 1 + (uint)*(ushort *)(param_1 + 0x5a)) - (uint)*(ushort *)(param_1 + 0x4c);
  *(short *)(param_1 + 0x4c) = (short)param_2;
  *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) - (short)uVar2;
  for (; uVar2 != 0; uVar2 = uVar2 - 1 & 0xffff) {
    FUN_0c318724(param_1);
  }
  if ((*(char *)(param_1 + 0x60) == '\x01') && (param_3 == 1)) {
    if (*(ushort *)(param_1 + 0x4a) == param_2) {
      uVar1 = *(ushort *)(param_1 + 0x40);
      if ((uint)*(ushort *)(param_1 + 0x42) << 1 <= (uint)uVar1) {
        uVar1 = (ushort)((*(ushort *)(param_1 + 0x42) & 0x7fff) << 1);
      }
    }
    else {
      uVar1 = 99;
    }
    *(ushort *)(param_1 + 0x42) = uVar1;
    FUN_0c30ec40(param_1 + 0xc);
    if (*(short *)(param_1 + 0x58) != 0) {
      FUN_0c3189c0(param_1,0);
    }
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  if (*(short *)(param_1 + 0x58) == 0) {
    FUN_0c30ec40(param_1 + 8);
  }
  return;
}


