// FUN_0c2783d8 @ 0xc2783d8  (thumb)

/* WARNING: Instruction at (ram,0x0c338426) overlaps instruction at (ram,0x0c338424)
    */

undefined4 FUN_0c2783d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined2 unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  undefined8 uVar5;
  
  *(undefined2 *)(param_4 + 0x18) = unaff_r5;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = unaff_r5;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = unaff_r5;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = unaff_r5;
  *(short *)(unaff_r6 + 0x20) = (short)(unaff_r6 >> 0x10);
  iVar3 = FUN_0c2611c0(param_1,0x2cb4be04,param_3,unaff_r6 >> 0x10);
  if (iVar3 == 0) {
    FUN_0c279824();
  }
  aod_alarm_cb();
  uVar5 = FUN_0c273f30();
  uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
  uVar2 = (undefined4)uVar5;
  switch(uVar2) {
  case 0:
    return uVar2;
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
    return uVar2;
  case 5:
    return uVar2;
  case 7:
  case 8:
    uRam20106ce0 = unaff_r4;
    uRam20106ce4 = 0;
    return 0;
  case 0xd:
    unaff_r8[0x14] = (ushort)((ulonglong)uVar5 >> 0x20);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    break;
  case 0x15:
    uVar4 = (uint)*unaff_r8;
    break;
  default:
    *(undefined4 *)(unaff_r7 + 0x2c) = 2;
    FUN_0c27ca04();
    return *(undefined4 *)(unaff_r7 + 0x2c);
  }
  FUN_0c0de130(0x1004c,uVar4);
  FUN_0c0de0c4();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)(byte)unaff_r5);
  }
  uRam20106ce0 = unaff_r4;
  uRam20106ce4 = 0;
  return 0;
}


