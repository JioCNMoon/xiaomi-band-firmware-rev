// media_ctrl @ 0xc33aaf8  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c33abe4) */
/* WARNING: Removing unreachable block (ram,0x0c33abf0) */

undefined4 media_ctrl(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  iVar1 = iRam20106d5c;
  pcVar4 = (code *)0x20107002;
  sRam20107002 = sRam20107002 + 1;
  if (iRam20106d5c == 0) {
    func_0x0c124180(0x2cb66678,0x3e5,0);
  }
  else {
    pcVar4 = *(code **)(iRam20106d5c + 0x18);
    (*pcVar4)(iRam20106d5c,0);
    if (iRam20106d80 == 0) {
      iVar2 = func_0x0c14a59c(0,0x20106d68,&UNK_0c3fb489,0x20106d40,0);
      if (iVar2 != 0) {
        func_0x0c130d20(3,0x2cb666c0,0x2cd0633c,iVar2);
      }
      (**(code **)(iVar1 + 0x1c))(iVar1);
      return 0;
    }
  }
  puVar3 = (uint *)0x0;
  uVar6 = 0xc33ab61;
  uVar7 = func_0x0c124180(0x2cb66678,0x3ee);
  *(undefined1 *)uVar7 = (char)puVar3;
  uVar5 = (uint)&stack0xfffffff0 >> 0x10;
  *(int *)(uVar5 + 0x30) = iVar1;
  uRam0000007c = 0x10;
  *(undefined4 *)(uVar5 + 100) = 0x10;
  switch((int)((ulonglong)uVar7 >> 0x20)) {
  case 0x901:
    *(short *)(iRamffffffd0 + 2) = (short)puVar3;
    break;
  case 0x902:
    *puVar3 = (uint)*(ushort *)(iRamffffffd0 + 2);
    break;
  case 0x903:
    *(uint *)(iRamffffffd0 + 4) = *puVar3;
    break;
  case 0x904:
    *puVar3 = *(uint *)(iRamffffffd0 + 4);
    break;
  case 0x905:
    *puVar3 = 0;
    break;
  case 0x906:
    break;
  case 0x907:
    func_0x0c130d20(3,0x2cb666ec,0x2cd06318,0xffffffb4,pcVar4,iVar1,uVar5,uVar6,0x10,pcVar4,
                    &stack0xfffffff0);
    if (iRam20106d38 == 0) {
      iRam20106d38 = func_0x0c9e5048(0x2ccdb8c8,&UNK_0c3fadc1);
    }
    if (iRam20106d34 == 0) {
      iRam20106d34 = func_0x0c9e5048(0x2cd46454,&UNK_0c3fad5d);
    }
    break;
  default:
    return 0xffffffe7;
  }
  return 0;
}


