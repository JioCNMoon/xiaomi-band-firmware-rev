// write_wdata_citylist @ 0xc4286e0  (thumb)

int write_wdata_citylist(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [6];
  undefined2 uStack_12;
  
  func_0x0c4349f0(auStack_18,param_2,6);
  uStack_12 = 0x300;
  iVar2 = *(int *)(*piRam200d4e84 + 8);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = func_0x0c3155b8(iVar2 + 0x38,auStack_18);
    if ((iVar1 != 0) && (iVar1 = func_0x0c310aa0(param_1,iVar2,1), iVar1 != 0)) break;
    iVar2 = *(int *)(iVar2 + -8);
  }
  return iVar1;
}


