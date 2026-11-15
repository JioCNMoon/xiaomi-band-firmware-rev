/* camera @ 0xc2f19dc */

undefined4 camera(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c21cdfc(uRam0c2f1a28,param_2,param_3 + -0xe4);
  iVar2 = *(int *)(iRam0c2f1a2c + 4);
  while( true ) {
    if (iVar2 == iRam0c2f1a2c) {
      func_0x0c21ce18(uRam0c2f1a28);
      return 0x30;
    }
    if (*(int *)(iVar2 + 0x10) == 0x10) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  func_0x0c21ce18(uRam0c2f1a28);
  uVar1 = func_0x0c2fde38(param_2,0);
  return uVar1;
}

