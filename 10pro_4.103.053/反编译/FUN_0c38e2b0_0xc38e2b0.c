// FUN_0c38e2b0 @ 0xc38e2b0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c38e410 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c38e2b0(float param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_fpscr;
  byte bVar4;
  undefined8 uVar5;
  
  bVar4 = (byte)((uint)in_fpscr >> 0x18);
  sVar1 = *(short *)(param_3 + 0x10);
  if (sVar1 == 0x11) {
    uVar5 = FUN_0ca9d35c(param_1 - 1.0);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar2 = FUN_0ca9d918((int)uVar5,uVar3,0x88e368f1,0xbee4f8b5);
    if (iVar2 == 0) {
LAB_0c38e3f8:
      uVar3 = FUN_0ca9d35c(param_1 * -10.0);
      uVar5 = FUN_0caa67f8(0,param_2,uVar3);
      FUN_0ca9d09c(0,0x3ff00000,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      uVar3 = FUN_0ca9d9fc();
      return uVar3;
    }
    iVar2 = FUN_0ca9d904((int)uVar5,uVar3,0x88e368f1,0x3ee4f8b5);
    if (iVar2 == 0) goto LAB_0c38e3f8;
  }
  else {
    if (sVar1 != 0x12) {
      if (sVar1 != 0x10) {
        return 0x3f800000;
      }
      uVar5 = FUN_0ca9d35c();
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar2 = FUN_0ca9d918((int)uVar5,uVar3,0x88e368f1,0xbee4f8b5);
      if (iVar2 != 0) {
        iVar2 = FUN_0ca9d904((int)uVar5,uVar3,0x88e368f1,0x3ee4f8b5);
        if (iVar2 != 0) {
LAB_0c38e450:
          uVar5 = 0;
          goto LAB_0c38e31a;
        }
      }
      uVar3 = FUN_0ca9d35c((param_1 - 1.0) * 10.0);
      uVar5 = FUN_0caa67f8(0,param_2,uVar3);
      FUN_0ca9d9fc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      goto LAB_0c38e31a;
    }
    uVar5 = FUN_0ca9d35c();
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar2 = FUN_0ca9d918((int)uVar5,uVar3,0x88e368f1,0xbee4f8b5);
    if (iVar2 != 0) {
      iVar2 = FUN_0ca9d904((int)uVar5,uVar3,0x88e368f1,0x3ee4f8b5);
      if (iVar2 != 0) goto LAB_0c38e450;
    }
    uVar5 = FUN_0ca9d35c(param_1 - 1.0);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar2 = FUN_0ca9d918((int)uVar5,uVar3,0x88e368f1,0xbee4f8b5);
    if (iVar2 == 0) {
LAB_0c38e370:
      param_1 = param_1 + param_1;
      if ((char)(bVar4 & 0xf | (byte)(((uint)(param_1 < 1.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(param_1 == 1.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(1.0 <= param_1) << 0x1d) >> 0x18)) < '\0') {
        uVar3 = FUN_0ca9d35c((param_1 - 1.0) * 10.0);
        uVar5 = FUN_0caa67f8(0,param_2,uVar3);
      }
      else {
        uVar3 = FUN_0ca9d35c((param_1 - 1.0) * -10.0);
        uVar5 = FUN_0caa67f8(0,param_2,uVar3);
        uVar5 = FUN_0ca9d09c(0,0x40000000,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      }
      FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
      uVar3 = FUN_0ca9d9fc();
      return uVar3;
    }
    iVar2 = FUN_0ca9d904((int)uVar5,uVar3,0x88e368f1,0x3ee4f8b5);
    if (iVar2 == 0) goto LAB_0c38e370;
  }
  uVar5 = 0x3f800000;
LAB_0c38e31a:
  return (int)uVar5;
}


