// FUN_0c2782c4 @ 0xc2782c4  (thumb)

/* WARNING: Instruction at (ram,0x0c338426) overlaps instruction at (ram,0x0c338424)
    */

undefined4 FUN_0c2782c4(int param_1,int param_2,ushort *param_3)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_2 < 2) {
    FUN_0c125408(6,0x2cb31d9c);
    FUN_0c125408(1,0x2cc379f8);
    uRam201038c0 = 0;
    uRam201038b8 = 0;
    uRam201038bc = 0;
    uRam201038c4 = 0;
    if ((param_2 == 1) && (FUN_0c279824(0,param_1), *(int *)(*(int *)(param_1 + 0x30) + 0x108) == 0)
       ) {
      FUN_0c274828(uRam20103a50);
      goto LAB_0c27831c;
    }
  }
  else {
    pcVar2 = (char *)FUN_0c1306b4(*(undefined4 *)(param_3 + 2));
    FUN_0c125408(6,0x2cb31d9c);
    FUN_0c125408(1,0x2cc379f8);
    uRam201038c0 = 0;
    uRam201038c4 = 0;
    uRam201038b8 = 0;
    uRam201038bc = 0;
    if (pcVar2 != (char *)0x0) {
      if (((*pcVar2 != '-') || (pcVar2[1] != 'q')) &&
         (iVar4 = FUN_0c2611c0(pcVar2,0x2cb4be04), iVar4 == 0)) {
        FUN_0c279824(0,param_1);
      }
      aod_alarm_cb(pcVar2);
    }
  }
  uVar6 = FUN_0c273f30(param_1,param_2);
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
    iRam20106ce0 = param_1;
    uRam20106ce4 = 0;
    return 0;
  case 0xd:
    param_3[0x14] = (ushort)((ulonglong)uVar6 >> 0x20);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    break;
  case 0x15:
    uVar5 = (uint)*param_3;
    break;
  default:
LAB_0c27831c:
    FUN_0c27ca04(param_1);
    return 2;
  }
  FUN_0c0de130(0x1004c,uVar5);
  FUN_0c0de0c4();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0xb8);
  }
  iRam20106ce0 = param_1;
  uRam20106ce4 = 0;
  return 0;
}


