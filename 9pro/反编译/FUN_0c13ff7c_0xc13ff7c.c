// FUN_0c13ff7c @ 0xc13ff7c  (thumb)

bool FUN_0c13ff7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*pcRam200a19c8)(0x30,1,param_3,pcRam200a19c8,param_4);
  iRam200bd828 = iVar2;
  if ((iVar2 == 0) || (iVar3 = FUN_0c03ab40(iVar2,0), iVar3 != 0)) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0c03ab40(iVar2 + 0x18,0);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


