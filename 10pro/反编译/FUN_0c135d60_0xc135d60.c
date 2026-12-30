// FUN_0c135d60 @ 0xc135d60  (thumb)

int FUN_0c135d60(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_78 [8];
  uint uStack_70;
  
  iVar1 = FUN_0c111e9c(param_1,auStack_78);
  if (-1 < iVar1) {
    if ((uStack_70 & 0xf000) == 0x4000) {
      iVar1 = iCE(param_1,0);
      if (iVar1 != 0) {
        iVar2 = NMkh(0x2cb4ac94);
        if (iVar2 == 0) {
          iVar2 = 0x2cb47aa8;
        }
        FUN_0c142610(0x2cb2a644,iVar2,1);
        iVar2 = FUN_0c142610(0x2cb4ac94,iVar1,1);
        aod_alarm_cb(iVar1);
        return iVar2;
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 0x14;
    }
    iVar1 = -1;
  }
  return iVar1;
}


