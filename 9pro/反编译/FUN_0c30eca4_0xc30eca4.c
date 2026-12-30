// FUN_0c30eca4 @ 0xc30eca4  (thumb)

void FUN_0c30eca4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = *(int *)*puRam200d4e84;
    if (((iVar3 != 0) && (iVar1 = write_wdata_citylist(iVar3,param_3), iVar1 != 0)) &&
       ((int)((uint)*(byte *)(iVar1 + 0x29) << 0x1e) < 0)) {
      FUN_0c070790(*(undefined4 *)(iVar1 + 0x30));
      *(undefined2 *)(iVar1 + 0x2e) = 0;
      iVar2 = *(int *)(param_3 + 8);
      *(int *)(iVar1 + 0x30) = iVar2;
      if (iVar2 == 0) {
        FUN_0c30ec58(iVar3);
      }
      else {
        FUN_0c46a630(iVar3,1000,0,8,3);
        *(undefined4 *)(param_3 + 8) = 0;
      }
    }
  }
  FUN_0c070790(*(undefined4 *)(param_3 + 8));
  FUN_0c070790(param_3);
  return;
}


