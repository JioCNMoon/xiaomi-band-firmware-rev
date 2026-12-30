// FUN_0c54a39c @ 0xc54a39c  (thumb)

void FUN_0c54a39c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined *puVar3;
  
  iVar1 = iRam2011a4a0;
  param_2 = param_2 - unaff_r4;
  puVar3 = &UNK_0c54a424;
  if (iRam2011a4a0 != 0) {
    uVar2 = FUN_0c548d44(0x11);
    FUN_0c9a31d0(iVar1,uVar2,0);
  }
  if (cRam2011a321 != '\0') {
    if (iRam2011a324 == 0) {
      iRam2011a324 = FUN_0c981450(0x210002,&UNK_0c60e8b9,0,0,puVar3,param_2);
    }
    FUN_0c549568(0);
  }
  return;
}


