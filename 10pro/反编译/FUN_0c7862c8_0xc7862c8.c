// FUN_0c7862c8 @ 0xc7862c8  (thumb)

bool FUN_0c7862c8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = iRam2013c4e4;
  if ((iRam2013c4e4 == 0) && (iVar2 = FUN_0c784070(), iVar2 == 0)) {
    bVar3 = false;
  }
  else {
    fusion_center_page_control_next(iVar2 + 0x1058);
    iVar1 = func_0x0c4c9518(iVar2 + 0x1028,param_1);
    bVar3 = iVar1 == 0;
    FUN_0c21cdc4(iVar2 + 0x1058);
  }
  return bVar3;
}


