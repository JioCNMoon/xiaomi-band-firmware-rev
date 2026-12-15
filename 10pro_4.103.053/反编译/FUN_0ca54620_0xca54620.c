// FUN_0ca54620 @ 0xca54620  (thumb)

int FUN_0ca54620(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_78 [8];
  uint uStack_70;
  
  iVar1 = FUN_0ca29b30(param_1,auStack_78);
  if (-1 < iVar1) {
    if ((uStack_70 & 0xf000) == 0x4000) {
      iVar1 = FUN_0ca483d0(param_1,0);
      if (iVar1 != 0) {
        iVar2 = FUN_0ca3ffd0(0x2cbf2380);
        if (iVar2 == 0) {
          iVar2 = 0x2cbef188;
        }
        FUN_0ca40044(0x2ccfd838,iVar2,1);
        iVar2 = FUN_0ca40044(0x2cbf2380,iVar1,1);
        FUN_0ca57f88(iVar1);
        return iVar2;
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = 0x14;
    }
    iVar1 = -1;
  }
  return iVar1;
}


