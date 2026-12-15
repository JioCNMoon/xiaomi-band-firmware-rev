// FUN_0c6e0cfe @ 0xc6e0cfe  (thumb)

int FUN_0c6e0cfe(int param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((cRam20109710 != '\0') && (cRam20109713 == '\0')) {
    if (cRam20109714 == '\0') {
      cRam20109712 = cRam20109714;
      uVar4 = 0;
      cRam20109714 = param_2;
      uRam20109717 = param_2;
      uRam20109719 = param_2;
      do {
        iVar1 = FUN_0ca462ac(0x20109870);
      } while (iVar1 == 0);
      if ((uRam20109864 & 4) == 0) {
        if (iRam20109860 < 0) {
          iVar1 = FUN_0ca67ffc(0x20109860);
          if (-1 < iVar1) {
            return iVar1;
          }
          iVar1 = -iVar1;
        }
        else {
          if (iRam20109860 != 0x7fffffff) {
            ExclusiveAccess(0x20109860);
            iRam20109860 = iRam20109860 + 1;
            return 0;
          }
          iVar1 = 0x4b;
        }
        piVar2 = (int *)FUN_0ca40254();
        *piVar2 = iVar1;
      }
      else {
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,0x20109860,uVar4,unaff_r4,unaff_r7,in_lr);
        puVar3 = (undefined4 *)FUN_0ca40254();
        *puVar3 = 0x16;
      }
      return -1;
    }
    param_1 = FUN_0ca4ef40(6,0,0x2cc731f0,0x2cc6f468,0x2cdd3abc);
  }
  return param_1;
}


