// scan_fast_interval_min @ 0xc4ce370  (thumb)

void scan_fast_interval_min(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = iRam20114960;
  iVar2 = 0;
  iVar3 = iRam20114960;
  while (piVar1 = (int *)(iVar3 + 8), iVar3 = iVar3 + 0x14, param_1 != *piVar1) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0xa2) {
      FUN_0c130d20(3,0x2cbb54ec,0x2cb7aa24,0x2cd28214,param_1);
      return;
    }
  }
  FUN_0c4cd224(iRam20114960,0xa3);
  FUN_0c4cd434(iVar4,0,0xa2);
  uRam20114958 = 0;
  iVar4 = iRam20114960;
  while (((-1 < (int)((uint)*(byte *)(iVar4 + 0x11) << 0x1f) || (*(int *)(iVar4 + 8) == 0x32b)) ||
         (uRam20114958 = uRam20114958 + 1, uRam20114958 < 0x1a))) {
    iVar4 = iVar4 + 0x14;
    if (iRam20114960 + 0xca8 == iVar4) {
LAB_0c4ce3ca:
      uRam2011495c = uRam20114958;
      FUN_0c4cd5ac();
      return;
    }
  }
  uRam20114958 = 0x19;
  goto LAB_0c4ce3ca;
}


