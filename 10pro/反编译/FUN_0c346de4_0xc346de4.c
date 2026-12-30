// FUN_0c346de4 @ 0xc346de4  (thumb)

undefined4 FUN_0c346de4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte abStack_2c [4];
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  FUN_0c346c9c(param_1,0x43,&uStack_28);
  uStack_28._0_1_ = (byte)uStack_28 & 0xf8;
  FUN_0c34694c(param_1,0x43,&uStack_28);
  *(undefined4 *)(param_1 + 0xcc) = 0x420ba058;
  FUN_0c346c9c(param_1,0x42,&uStack_28);
  uStack_28 = CONCAT31(uStack_28._1_3_,(byte)uStack_28) & 0xffffff4f | 0xa0;
  FUN_0c34694c(param_1,0x42,&uStack_28);
  FUN_0c346c9c(param_1,0x7d,abStack_2c);
  if (param_2 == 0) {
    q0FR(0,param_1 + 0x98);
    abStack_2c[0] = abStack_2c[0] & 0xfd;
  }
  else {
    abStack_2c[0] = abStack_2c[0] | 2;
    if (*(char *)(param_1 + 0xd0) == '\0') {
      FUN_0c14a59c(0,param_1 + 0x98,&UNK_0c407ba1,param_1,*(uint *)(param_1 + 0xc0) / 100,0);
    }
    else {
      q0FR(0,param_1 + 0x98);
    }
    FUN_0c142194(&uStack_28);
    iVar2 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar1 = iStack_20 / 1000;
    *(uint *)(param_1 + 0x1d8) = uStack_28 * 1000000 + uVar1;
    *(uint *)(param_1 + 0x1dc) =
         iStack_24 +
         (((iVar2 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar2) -
         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
         (uint)CARRY4(uStack_28 * 999999,uStack_28) +
         ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
  }
  FUN_0c34694c(param_1,0x7d,abStack_2c);
  return 0;
}


