// wgt12_dark_refresh_callback @ 0xc11c07c  (thumb)

undefined4
wgt12_dark_refresh_callback(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*pcRam200a19c8)(1,0x14,param_3,pcRam200a19c8,param_4);
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    *(int *)(param_1 + 0x124) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


