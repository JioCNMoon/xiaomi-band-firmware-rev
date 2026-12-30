// FUN_0c5f8128 @ 0xc5f8128  (thumb)

undefined4 FUN_0c5f8128(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam200de770 < 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0c112640(iRam200de770,param_1,param_2,iRam200de770,param_4);
  if (param_2 == iVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


