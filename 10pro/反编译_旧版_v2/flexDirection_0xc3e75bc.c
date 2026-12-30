// flexDirection @ 0xc3e75bc  (FUN_0c3a2658)

void flexDirection(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined1 auStack_50 [2];
  ushort uStack_4e;
  undefined8 uStack_48;
  
  bVar1 = *(byte *)(param_1 + 0x17c3);
  uVar3 = (uint)bVar1;
  if (uVar3 == 0) {
    func_0x0c4c8980(auStack_50,0,0x38);
    auStack_50[0] = 100;
    uStack_60 = uVar3;
    uStack_5c = uVar3;
    uStack_58 = uVar3;
    uStack_54 = uVar3;
    func_0x0c141fe0(0,&uStack_60);
    uVar3 = (int)uStack_58 / 1000000;
    uStack_48 = func_0x0c67e7f8(uStack_60 * 1000 + uVar3,
                                ((uStack_5c +
                                 ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
                                  (uint)(uStack_60 * 0x20 < uStack_60)) * 4 |
                                 uStack_60 * 0x1f >> 0x1e) +
                                 (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 |
                                uStack_60 * 0x7d >> 0x1d) +
                                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar3),1000,0);
    uStack_4e = (ushort)bVar1;
    if (0 < *(int *)(iRam2010bd14 + 0x24)) {
      func_0x0c2297a0(*(int *)(iRam2010bd14 + 0x24),auStack_50,uRam2cd11300);
      *(byte *)(param_1 + 0x17c3) = bVar1;
      cVar2 = *(char *)(param_1 + 0x2e);
      goto joined_r0x0c3e7670;
    }
  }
  cVar2 = *(char *)(param_1 + 0x2e);
joined_r0x0c3e7670:
  if (cVar2 != '\x02') {
    return;
  }
  func_0x0c130d20(6,0x2cb8046c,0x2cb8044c);
  func_0x0c360e4c(param_1,0x2ccf2e2c,0x19,0);
  func_0x0c360e4c(param_1,0x2ccf2fc4,0x32,0);
  *(undefined1 *)(param_1 + 0x2e) = 0;
  func_0x0c130d20(6,0x2cb80480,0x2cb8044c,(undefined4 *)(param_1 + 0x17e0),
                  *(undefined4 *)(param_1 + 0x17d8),*(undefined4 *)(param_1 + 0x17dc),
                  *(undefined4 *)(param_1 + 0x17e0),*(undefined4 *)(param_1 + 0x17e4));
  return;
}


