// FUN_0c26113c @ 0xc26113c  (thumb)

int FUN_0c26113c(int param_1)

{
  ushort uVar1;
  
  if (param_1 != 0) {
    FUN_0c06b0e8(6,0x2c6b4e60,0x2c6bf31a,0x2c6b6f17,*(ushort *)(param_1 + 0x24) + 1);
    uVar1 = *(short *)(param_1 + 0x24) + 1;
    *(ushort *)(param_1 + 0x24) = uVar1;
    if (1 < uVar1) {
      return param_1;
    }
    FUN_0c06b0e8(3,0x2c6b4e8e,0x2c6bf31a,0x2c6b6f17,uVar1);
  }
  FUN_0c06b0e8(3,0x2c6b4eb7,0x2c6bf31a,0x2c6b6f17);
  return 0x200cd878;
}


