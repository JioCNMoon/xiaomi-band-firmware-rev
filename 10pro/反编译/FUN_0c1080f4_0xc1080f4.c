// FUN_0c1080f4 @ 0xc1080f4  (thumb)

int FUN_0c1080f4(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  undefined8 uVar3;
  undefined4 uStack_14;
  
  uStack_14 = param_4;
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    FUN_0c124180(0x2cb265b0,0x1f7,0);
  }
  else if (*(int *)(param_1 + 0x14) != 0) {
    switch(*param_2) {
    case 0x62:
      uStack_14 = 0xfffffffb;
      break;
    case 0x66:
      uStack_14 = 0xfffffffc;
      break;
    case 0x6d:
      uStack_14 = 0xffffffff;
      break;
    case 0x6f:
      uStack_14 = 0xfffffffa;
    }
    iVar2 = iRam200eefb0;
    if (iRam200eefb0 != 0) {
      do {
        FUN_0c138d0c(*(undefined4 *)(iVar2 + 4),&uStack_14);
        iVar2 = *(int *)(iVar2 + 8);
      } while (iVar2 != 0);
    }
    return param_3;
  }
  uVar3 = FUN_0c124180(0x2cb265b0,0x1fc);
  *(int *)(unaff_r6 + 0x58) = (int)uVar3;
  iVar2 = *(int *)((int)uVar3 + 0x14);
  if (iVar2 == 0) {
    FUN_0c124180(0x2cb265b0,0x29a,0);
  }
  else {
    iVar1 = report_screen_on_count_power_event(0x208);
    if (iVar1 != 0) {
      func_0x0c4c8db0(iVar1,iVar2,0x208);
      *(int *)((int)((ulonglong)uVar3 >> 0x20) + 0x14) = iVar1;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf840);
  return -0xc;
}


