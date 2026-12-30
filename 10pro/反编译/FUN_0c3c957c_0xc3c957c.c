// FUN_0c3c957c @ 0xc3c957c  (thumb)

void FUN_0c3c957c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  undefined4 in_stack_ffffff88;
  undefined2 uVar7;
  undefined2 auStack_68 [2];
  float fStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar7 = (undefined2)((uint)in_stack_ffffff88 >> 0x10);
  auStack_68[0] = 0;
  FUN_0c6b3624(*(undefined4 *)(param_1 + 0x28),auStack_68);
  bVar3 = *(char *)(param_1 + 0x209) + 1;
  *(byte *)(param_1 + 0x209) = bVar3;
  iVar1 = param_1 + (uint)(byte)auStack_68[0];
  *(char *)(iVar1 + 0x20a) = *(char *)(iVar1 + 0x20a) + '\x01';
  if (2 < (byte)auStack_68[0]) {
    *(char *)(param_1 + 0x208) = *(char *)(param_1 + 0x208) + '\x01';
  }
  if (0x3b < bVar3) {
    FUN_0c3c3e84(param_1);
  }
  func_0x0c4c8980(&iStack_50,0,0x38);
  uStack_60 = 0;
  iStack_5c = 0;
  iStack_58 = 0;
  uStack_54 = 0;
  FUN_0c141fe0(0,&uStack_60);
  fVar5 = *(float *)(param_1 + 200);
  fVar6 = *(float *)(param_1 + 0xc4);
  iVar1 = iStack_5c +
          ((((iStack_5c << 5 | uStack_60 >> 0x1b) - iStack_5c) -
           (uint)(uStack_60 * 0x20 < uStack_60)) * 0x200 | uStack_60 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_60 * 0x3e00,uStack_60);
  uVar4 = iStack_58 / 1000;
  iStack_50 = uStack_60 * 1000000 + uVar4;
  iStack_4c = iStack_5c +
              (((iVar1 * 0x40 | uStack_60 * 0x3e01 >> 0x1a) - iVar1) -
              (uint)(uStack_60 * 0xf8040 < uStack_60 * 0x3e01)) +
              (uint)CARRY4(uStack_60 * 999999,uStack_60) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000000,uVar4);
  uStack_1c = CONCAT31(uStack_1c._1_3_,*(char *)(param_1 + 0x140));
  uStack_3c = CONCAT22((ushort)(0.0 < fVar6) * (short)(int)fVar6,
                       (ushort)(0.0 < fVar5) * (short)(int)fVar5);
  if (*(char *)(param_1 + 0x188) != '\0') {
    fVar5 = (float)*(ushort *)(param_1 + 0x1a4) + fVar5;
    fVar6 = (float)*(ushort *)(param_1 + 0x1a6) + fVar6;
    uStack_3c = CONCAT22((ushort)(0.0 < fVar6) * (short)(int)fVar6,
                         (ushort)(0.0 < fVar5) * (short)(int)fVar5);
  }
  if (*(char *)(param_1 + 0x58) == '\x04') {
    *(int *)(param_1 + 400) = iStack_50;
    *(int *)(param_1 + 0x194) = iStack_4c;
    *(undefined4 *)(param_1 + 0x198) = uStack_48;
    *(undefined4 *)(param_1 + 0x19c) = uStack_44;
    *(undefined4 *)(param_1 + 0x1a0) = uStack_40;
    *(undefined4 *)(param_1 + 0x1a4) = uStack_3c;
    *(undefined4 *)(param_1 + 0x1a8) = uStack_38;
    *(undefined4 *)(param_1 + 0x1ac) = uStack_34;
    *(undefined4 *)(param_1 + 0x1b0) = uStack_30;
    *(undefined4 *)(param_1 + 0x1b4) = uStack_2c;
    *(undefined4 *)(param_1 + 0x1b8) = uStack_28;
    *(undefined4 *)(param_1 + 0x1bc) = uStack_24;
    *(undefined4 *)(param_1 + 0x1c0) = uStack_20;
    *(undefined4 *)(param_1 + 0x1c4) = uStack_1c;
  }
  if ((*(char *)(param_1 + 0x140) != '\0') && (*(int *)(param_1 + 0x30) != 0)) {
    fStack_64 = 0.0;
    FUN_0c6b4da8(*(int *)(param_1 + 0x30),&fStack_64);
    if (fStack_64 != 1.1920929e-07 && fStack_64 < 1.1920929e-07 == NAN(fStack_64)) {
      *(char *)(param_1 + 0x260) = (0.0 < fStack_64) * (char)(int)fStack_64;
      uVar2 = FUN_0c6b5514(*(undefined4 *)(param_1 + 0x30));
      *(char *)(param_1 + 0x261) = (char)uVar2;
      FUN_0c67ddfc(fStack_64);
      FUN_0c130d20(7,0x2cb7cbdc,0x2cb7bbbc,*(undefined1 *)(param_1 + 0x260),uVar2);
    }
    uStack_60 = 0;
    iStack_5c = 0;
    iStack_58 = 0;
    uStack_54 = 0;
    FUN_0c141fe0(0,&uStack_60);
    *(uint *)(param_1 + 0x254) = uStack_60;
    uStack_30._0_2_ =
         CONCAT11(*(undefined1 *)(param_1 + 0x261),(0.0 < fStack_64) * (char)(int)fStack_64);
    FUN_0c6b54a8(*(undefined4 *)(param_1 + 0x30));
    uVar4 = (uint)*(byte *)(param_1 + 0x261);
    *(undefined4 *)(param_1 + 0x30) = 0;
    FUN_0c130d20(7,0x2cb7cc00,0x2cb7bbbc,*(undefined1 *)(param_1 + 0x260),uVar4);
    uVar7 = (undefined2)(uVar4 >> 0x10);
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 100),&iStack_50,uRam2cd11388);
  uStack_60 = 0;
  iStack_5c = 0;
  iStack_58 = 0;
  uStack_54 = 0;
  FUN_0c141fe0(1,&uStack_60);
  uVar4 = iStack_58 / 1000000;
  FUN_0c3c93a0(param_1,auStack_68[0],uStack_60 * 1000 + uVar4,
               ((iStack_5c +
                ((((iStack_5c << 5 | uStack_60 >> 0x1b) - iStack_5c) -
                 (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 | uStack_60 * 0x7d >> 0x1d) +
               ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar4),
               CONCAT22(uVar7,auStack_68[0]),1);
  return;
}


