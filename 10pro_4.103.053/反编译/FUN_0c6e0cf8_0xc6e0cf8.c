// FUN_0c6e0cf8 @ 0xc6e0cf8  (thumb)

int FUN_0c6e0cf8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  cVar1 = cRam20109714;
  if (param_2 != 1) {
    return param_1;
  }
  if ((cRam20109710 != '\0') && (cRam20109713 == '\0')) {
    if (cRam20109714 == '\0') {
      cRam20109714 = 1;
      uRam20109717 = 1;
      cRam20109712 = cVar1;
      uRam20109719 = 1;
      uVar5 = 0;
      do {
        iVar2 = FUN_0ca462ac(0x20109870);
      } while (iVar2 == 0);
      if ((uRam20109864 & 4) == 0) {
        if (iRam20109860 < 0) {
          iVar2 = FUN_0ca67ffc(0x20109860);
          if (-1 < iVar2) {
            return iVar2;
          }
          iVar2 = -iVar2;
        }
        else {
          if (iRam20109860 != 0x7fffffff) {
            ExclusiveAccess(0x20109860);
            iRam20109860 = iRam20109860 + 1;
            return 0;
          }
          iVar2 = 0x4b;
        }
        piVar3 = (int *)FUN_0ca40254();
        *piVar3 = iVar2;
      }
      else {
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,0x20109860,uVar5,unaff_r4,unaff_r7,in_lr);
        puVar4 = (undefined4 *)FUN_0ca40254();
        *puVar4 = 0x16;
      }
      return -1;
    }
    param_1 = FUN_0ca4ef40(6,0,0x2cc731f0,0x2cc6f468,0x2cdd3abc);
  }
  return param_1;
}


