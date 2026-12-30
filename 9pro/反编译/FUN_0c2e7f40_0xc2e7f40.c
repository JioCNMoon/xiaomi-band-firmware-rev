// FUN_0c2e7f40 @ 0xc2e7f40  (thumb)

void FUN_0c2e7f40(int param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined4 auStack_1c [2];
  
  if ((((param_1 != 0) && (pcVar3 = *(char **)(param_1 + 0x18), pcVar3 != (char *)0x0)) &&
      (*(int *)(param_1 + 0x1c) != 0)) && ((param_2 != (byte *)0x0 && (*pcVar3 == '\x02')))) {
    *param_2 = (byte)(((uint)(byte)pcVar3[4] << 0x1c) >> 0x1c);
    uVar1 = (uint)bRam200c932e;
    uVar2 = (byte)pcVar3[4] & 0xf;
    FUN_0c06b0e8(6,0x2c6e936b,0x2c6e92a0,0x2c6ebdcc,uVar2,uVar1);
    if (*param_2 == 1) {
      uVar2 = 0x2c68ec59;
      if ((pcVar3[4] & 0x10U) == 0) {
        uVar2 = 0x2c6af372;
      }
      FUN_0c06b0e8(6,0x2c6e938b,0x2c6e92a0,0x2c6ebdcc,uVar2,uVar1);
    }
    if ((bRam200d1644 == 2) && (*param_2 == 1)) {
      FUN_0c06b0e8(6,0x2c6e93a3,0x2c6e92a0,0x2c6ebdcc,uVar2,uVar1);
      auStack_1c[0] = 4;
      uVar4 = num_connects(0);
      loadBinaryValue(0xf,0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,auStack_1c,1);
    }
    bRam200d1644 = *param_2;
  }
  return;
}


