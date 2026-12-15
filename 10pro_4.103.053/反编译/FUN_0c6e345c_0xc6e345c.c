// FUN_0c6e345c @ 0xc6e345c  (thumb)

int FUN_0c6e345c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ps_record_2(1,0x28);
  if ((iVar1 == 0) || (iRam201098d8 == 0)) {
    FUN_0ca57f88(iVar1);
  }
  else {
    iVar2 = FUN_0c9133c4(iRam201098d8,param_1,iVar1);
    if (-1 < iVar2) {
      return iVar1;
    }
    FUN_0ca57f88(iVar1);
    FUN_0ca4ef40(3,0,0x2cc737dc,0x2cc6f468,0x2cdd3c80,param_1);
    FUN_0c9ef2d8(3,0,0x393939f5,0x2cdd3c74,0x2cc73810);
  }
  return 0;
}


