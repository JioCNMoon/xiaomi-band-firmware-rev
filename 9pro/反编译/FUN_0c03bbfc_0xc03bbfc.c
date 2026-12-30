// FUN_0c03bbfc @ 0xc03bbfc  (thumb)

undefined4 FUN_0c03bbfc(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (uint *)0x0) {
    uVar2 = 0xffffffea;
  }
  else if ((param_1 == 0) || (*(int *)(iRam200b11d0 + 0xc) == param_1)) {
    *param_2 = (uint)*(byte *)(iRam200b11d0 + 0x10);
    uVar2 = 0;
  }
  else {
    FUN_0c03bacc();
    iVar1 = FUN_0c03ab74(param_1);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      *param_2 = (uint)*(byte *)(iVar1 + 0x10);
      uVar2 = 0;
    }
    FUN_0c03b900();
  }
  return uVar2;
}


