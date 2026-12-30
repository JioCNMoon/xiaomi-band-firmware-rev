// FUN_0c2783a0 @ 0xc2783a0  (thumb)

/* WARNING: Instruction at (ram,0x0c338426) overlaps instruction at (ram,0x0c338424)
    */

undefined4 FUN_0c2783a0(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  undefined8 uVar6;
  
  uVar2 = (undefined2)unaff_r5;
  *(undefined2 *)(param_4 + 0x18) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(short *)(unaff_r7 + 0x1e) = (short)unaff_r7;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(short *)(unaff_r4 + 0x20) = (short)unaff_r7;
  *(undefined2 *)(unaff_r4 + 0x20) = param_2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(undefined2 *)(unaff_r5 + 0x20) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(undefined2 *)((unaff_r6 >> 0x10) + 0x18) = uVar2;
  *(short *)(unaff_r6 + 0x20) = (short)(unaff_r6 >> 0x10);
  iVar4 = FUN_0c2611c0(param_1,0x2cb4be04,param_3,unaff_r6 >> 0x10);
  if (iVar4 == 0) {
    FUN_0c279824();
  }
  aod_alarm_cb();
  uVar6 = FUN_0c273f30();
  uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
  uVar3 = (undefined4)uVar6;
  switch(uVar3) {
  case 0:
    return uVar3;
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
    return uVar3;
  case 5:
    return uVar3;
  case 7:
  case 8:
    iRam20106ce0 = unaff_r4;
    uRam20106ce4 = 0;
    return 0;
  case 0xd:
    unaff_r8[0x14] = (ushort)((ulonglong)uVar6 >> 0x20);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    break;
  case 0x15:
    uVar5 = (uint)*unaff_r8;
    break;
  default:
    *(undefined4 *)(unaff_r7 + 0x2c) = 2;
    FUN_0c27ca04();
    return *(undefined4 *)(unaff_r7 + 0x2c);
  }
  FUN_0c0de130(0x1004c,uVar5);
  FUN_0c0de0c4();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(unaff_r5 & 0xff);
  }
  iRam20106ce0 = unaff_r4;
  uRam20106ce4 = 0;
  return 0;
}


