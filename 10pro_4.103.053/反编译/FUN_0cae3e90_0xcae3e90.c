// FUN_0cae3e90 @ 0xcae3e90  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0cae3ef0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0cae3e90(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 in_fpscr;
  byte bVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  
  iVar2 = iRam2013ea58;
  bVar6 = (byte)((uint)in_fpscr >> 0x18);
  if (iRam2013ea58 == 0) {
    FUN_0caed17c(2,0xffffffff,0xade);
    return -1;
  }
  cStack_29 = -1;
  *(bool *)(iRam2013ea58 + 0x58) = param_1 == 0;
  if (param_1 != 0) {
    iVar3 = FUN_0cae1e88();
    iVar2 = iRam2013ea58;
    if (iVar3 == 0) {
      *(undefined1 *)(iRam2013ea58 + 0xd8) = 0;
      *(undefined4 *)(iVar2 + 0xa8) = 0;
      *(undefined4 *)(iVar2 + 0xac) = 0xbff00000;
      *(undefined4 *)(iVar2 + 0x1d0) = 0;
      *(undefined4 *)(iVar2 + 0x1d4) = 0;
      *(undefined4 *)(iVar2 + 0x178) = 0;
      *(undefined4 *)(iVar2 + 0x17c) = 0;
      *(undefined4 *)(iVar2 + 0x180) = 0;
      *(undefined4 *)(iVar2 + 0x184) = 0;
      *(undefined4 *)(iVar2 + 0x188) = 0;
      *(undefined4 *)(iVar2 + 0x18c) = 0;
      *(undefined4 *)(iVar2 + 0x1c0) = 0;
      *(undefined4 *)(iVar2 + 0x1c4) = 0;
      *(undefined4 *)(iVar2 + 0x1b8) = 0;
      *(undefined4 *)(iVar2 + 0x1bc) = 0;
      *(undefined4 *)(iVar2 + 0x158) = 0;
      *(undefined4 *)(iVar2 + 0x15c) = 0;
      *(undefined4 *)(iVar2 + 0x1c8) = *(undefined4 *)(iVar2 + 400);
      *(undefined4 *)(iVar2 + 0x1cc) = *(undefined4 *)(iVar2 + 0x194);
      *(undefined1 *)(iVar2 + 0x24d) = 1;
      *(undefined4 *)(iVar2 + 0x1e8) = 0;
      *(undefined1 *)(iVar2 + 0x251) = 1;
      *(undefined4 *)(iVar2 + 0x1ec) = 0;
      return 0;
    }
    uVar4 = 0xb25;
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar2 + 0x2a4) + *(int *)(iVar2 + 0x294) * 4);
    uVar7 = *(undefined8 *)(iVar3 + 8);
    uStack_28 = 0;
    uStack_24 = 0;
    iVar3 = FUN_0caed6d0((int)*(undefined8 *)(iVar2 + 0x2b8),
                         (int)((ulonglong)*(undefined8 *)(iVar2 + 0x2b8) >> 0x20),
                         (int)*(undefined8 *)(iVar2 + 0x2c0),
                         (int)((ulonglong)*(undefined8 *)(iVar2 + 0x2c0) >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20),(int)*(undefined8 *)(iVar3 + 0x10),
                         &uStack_28,auStack_20);
    if (iVar3 == 0) {
      iVar2 = FUN_0ca9d8f0(uStack_28,uStack_24,0,0x40340000);
      if (iVar2 != 0) {
        fVar9 = *(float *)(iRam2013ea58 + 0x668);
        fVar8 = *(float *)(iRam2013ea58 + 0x66c);
        fVar10 = fVar9 - fVar8;
        bVar1 = (byte)(((uint)(fVar10 == 0.0) << 0x1e) >> 0x18);
        cVar5 = -((char)(bVar6 & 0xf | (byte)(((uint)(fVar10 < 0.0) << 0x1f) >> 0x18) | bVar1 |
                        (byte)(((uint)(0.0 <= fVar10) << 0x1d) >> 0x18)) >> 7);
        if ((bool)(bVar1 >> 6) || (bool)cVar5 != NAN(fVar10)) {
          if ((cVar5 != '\0') && (fVar10 != -10.0 && fVar10 < -10.0 == NAN(fVar10))) {
            *(float *)(iRam2013ea58 + 0x668) = fVar9 + -fVar10 * 0.95;
          }
        }
        else if ((char)(bVar6 & 0xf | (byte)(((uint)(fVar10 < 10.0) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar10 == 10.0) << 0x1e) >> 0x18) |
                       (byte)(((uint)(10.0 <= fVar10) << 0x1d) >> 0x18)) < '\0') {
          *(float *)(iRam2013ea58 + 0x66c) = fVar8 + fVar10 * 0.95;
        }
      }
      iVar3 = FUN_0cae1e88();
      iVar2 = iRam2013ea58;
      if (iVar3 == 0) {
        *(undefined1 *)(iRam2013ea58 + 0xd8) = 0;
        *(undefined4 *)(iVar2 + 0xa8) = 0;
        *(undefined4 *)(iVar2 + 0xac) = 0xbff00000;
        *(undefined4 *)(iVar2 + 0x1e8) = 0;
        *(undefined1 *)(iVar2 + 0x24d) = 1;
        *(undefined4 *)(iVar2 + 0x1ec) = 0;
        *(undefined1 *)(iVar2 + 0x251) = 1;
        *(undefined4 *)(iVar2 + 0x1f0) = 0;
        *(undefined4 *)(iVar2 + 0x1d0) = 0;
        *(undefined4 *)(iVar2 + 0x1d4) = 0;
        *(undefined4 *)(iVar2 + 0x178) = 0;
        *(undefined4 *)(iVar2 + 0x17c) = 0;
        *(undefined4 *)(iVar2 + 0x180) = 0;
        *(undefined4 *)(iVar2 + 0x184) = 0;
        *(undefined4 *)(iVar2 + 0x188) = 0;
        *(undefined4 *)(iVar2 + 0x18c) = 0;
        *(undefined4 *)(iVar2 + 0x1c0) = 0;
        *(undefined4 *)(iVar2 + 0x1c4) = 0;
        *(undefined4 *)(iVar2 + 0x1b8) = 0;
        *(undefined4 *)(iVar2 + 0x1bc) = 0;
        *(undefined2 *)(iVar2 + 0x252) = 0;
        *(undefined4 *)(iVar2 + 0x1c8) = *(undefined4 *)(iVar2 + 400);
        *(undefined4 *)(iVar2 + 0x1cc) = *(undefined4 *)(iVar2 + 0x194);
        *(undefined2 *)(iVar2 + 0x254) = 0x100;
        *(undefined4 *)(iVar2 + 0x2a8) = 0x3f800000;
        if (*(short *)(iVar2 + 0x72) == 0xd0) {
          FUN_0caecf78();
        }
        FUN_0cae1ee8();
        iVar2 = iRam2013ea58;
        iVar3 = FUN_0ca9d92c(*(undefined4 *)(iRam2013ea58 + 0x158),
                             *(undefined4 *)(iRam2013ea58 + 0x15c),0,0x3ff00000);
        if (iVar3 != 0) {
          if (*(short *)(iVar2 + 0x72) == 0xd0) {
            uVar4 = (undefined4)*(undefined8 *)(iVar2 + 0x160);
            FUN_0caeaa2c(uVar4,(int)((ulonglong)*(undefined8 *)(iVar2 + 0x160) >> 0x20),
                         (int)*(undefined8 *)(iVar2 + 0x168),iVar2 + 0x160,iVar2 + 0x168,0,
                         &cStack_29);
            FUN_0caed04c();
            uVar7 = FUN_0ca9d35c(uVar4);
            *(undefined8 *)(iRam2013ea58 + 0x198) = uVar7;
          }
          iVar3 = FUN_0cae17c4((int)*(undefined8 *)(iRam2013ea58 + 0x158),
                               (int)((ulonglong)*(undefined8 *)(iRam2013ea58 + 0x158) >> 0x20),
                               (int)*(undefined8 *)(iRam2013ea58 + 0x160),
                               (int)((ulonglong)*(undefined8 *)(iRam2013ea58 + 0x160) >> 0x20),
                               (int)*(undefined8 *)(iRam2013ea58 + 0x168),
                               (int)((ulonglong)*(undefined8 *)(iRam2013ea58 + 0x168) >> 0x20),
                               (int)*(undefined8 *)(iRam2013ea58 + 0x198),(int)cStack_29);
          if (iVar3 != 0) {
            uVar4 = 0xb1f;
            goto LAB_0cae3efc;
          }
        }
        return 0;
      }
      uVar4 = 0xaf5;
    }
    else {
      uVar4 = 0xaea;
    }
  }
LAB_0cae3efc:
  FUN_0caed17c(2,iVar3,uVar4);
  return iVar3;
}


