// FUN_0c3e7320 @ 0xc3e7320  (thumb)

void FUN_0c3e7320(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined1 auStack_50 [2];
  ushort uStack_4e;
  undefined8 uStack_48;
  
  bVar1 = *(byte *)(param_1 + 0x17c3);
  uVar2 = (uint)bVar1;
  if (uVar2 == 0) {
    func_0x0c4c8980(auStack_50,0,0x38);
    auStack_50[0] = 100;
    uStack_60 = uVar2;
    uStack_5c = uVar2;
    uStack_58 = uVar2;
    uStack_54 = uVar2;
    FUN_0c141fe0(0,&uStack_60);
    uVar2 = (int)uStack_58 / 1000000;
    uStack_48 = FUN_0c67e7f8(uStack_60 * 1000 + uVar2,
                             ((uStack_5c +
                              ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
                               (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e)
                              + (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 |
                             uStack_60 * 0x7d >> 0x1d) +
                             ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar2),1000,0);
    uStack_4e = (ushort)bVar1;
    if (0 < *(int *)(iRam2010bd14 + 0x24)) {
      FUN_0c2297a0(*(int *)(iRam2010bd14 + 0x24),auStack_50,*(undefined2 *)(param_2 + 4));
      *(byte *)(param_1 + 0x17c3) = bVar1;
    }
  }
  if (*(char *)(param_1 + 0x2e) == '\x02') {
    FUN_0c130d20(6,0x2cb8046c,0x2cb8044c);
    demostrate(param_1,0x2ccf2e2c,0x19,0);
    demostrate(param_1,0x2ccf2fc4,0x32,0);
    *(undefined1 *)(param_1 + 0x2e) = 0;
    FUN_0c130d20(6,0x2cb80480,0x2cb8044c,(undefined4 *)(param_1 + 0x17e0),
                 *(undefined4 *)(param_1 + 0x17d8),*(undefined4 *)(param_1 + 0x17dc),
                 *(undefined4 *)(param_1 + 0x17e0),*(undefined4 *)(param_1 + 0x17e4));
  }
  return;
}


