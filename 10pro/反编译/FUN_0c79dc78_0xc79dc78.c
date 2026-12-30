// FUN_0c79dc78 @ 0xc79dc78  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c79ddd8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c79dc78(float param_1,undefined4 param_2,int param_3)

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
    uVar5 = FUN_0c67ddfc(param_1 - 1.0);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar2 = FUN_0c67e3b8((int)uVar5,uVar3,0x88e368f1,0xbee4f8b5);
    if (iVar2 == 0) {
LAB_0c79ddc0:
      uVar3 = FUN_0c67ddfc(param_1 * -10.0);
      uVar5 = FUN_0c6872e0(0,param_2,uVar3);
      FUN_0c67db3c(0,0x3ff00000,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      uVar3 = FUN_0c67e49c();
      return uVar3;
    }
    iVar2 = FUN_0c67e3a4((int)uVar5,uVar3,0x88e368f1,0x3ee4f8b5);
    if (iVar2 == 0) goto LAB_0c79ddc0;
  }
  else {
    if (sVar1 != 0x12) {
      if (sVar1 != 0x10) {
        return 0x3f800000;
      }
      uVar5 = FUN_0c67ddfc();
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar2 = FUN_0c67e3b8((int)uVar5,uVar3,0x88e368f1,0xbee4f8b5);
      if (iVar2 != 0) {
        iVar2 = FUN_0c67e3a4((int)uVar5,uVar3,0x88e368f1,0x3ee4f8b5);
        if (iVar2 != 0) {
LAB_0c79de18:
          uVar5 = 0;
          goto LAB_0c79dce2;
        }
      }
      uVar3 = FUN_0c67ddfc((param_1 - 1.0) * 10.0);
      uVar5 = FUN_0c6872e0(0,param_2,uVar3);
      FUN_0c67e49c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      goto LAB_0c79dce2;
    }
    uVar5 = FUN_0c67ddfc();
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar2 = FUN_0c67e3b8((int)uVar5,uVar3,0x88e368f1,0xbee4f8b5);
    if (iVar2 != 0) {
      iVar2 = FUN_0c67e3a4((int)uVar5,uVar3,0x88e368f1,0x3ee4f8b5);
      if (iVar2 != 0) goto LAB_0c79de18;
    }
    uVar5 = FUN_0c67ddfc(param_1 - 1.0);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar2 = FUN_0c67e3b8((int)uVar5,uVar3,0x88e368f1,0xbee4f8b5);
    if (iVar2 == 0) {
LAB_0c79dd38:
      param_1 = param_1 + param_1;
      if ((char)(bVar4 & 0xf | (byte)(((uint)(param_1 < 1.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(param_1 == 1.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(1.0 <= param_1) << 0x1d) >> 0x18)) < '\0') {
        uVar3 = FUN_0c67ddfc((param_1 - 1.0) * 10.0);
        uVar5 = FUN_0c6872e0(0,param_2,uVar3);
      }
      else {
        uVar3 = FUN_0c67ddfc((param_1 - 1.0) * -10.0);
        uVar5 = FUN_0c6872e0(0,param_2,uVar3);
        uVar5 = FUN_0c67db3c(0,0x40000000,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      }
      _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
      uVar3 = FUN_0c67e49c();
      return uVar3;
    }
    iVar2 = FUN_0c67e3a4((int)uVar5,uVar3,0x88e368f1,0x3ee4f8b5);
    if (iVar2 == 0) goto LAB_0c79dd38;
  }
  uVar5 = 0x3f800000;
LAB_0c79dce2:
  return (int)uVar5;
}


