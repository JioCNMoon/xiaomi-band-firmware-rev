// FUN_0c0ec52c @ 0xc0ec52c  (thumb)

int FUN_0c0ec52c(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0c06b56e(0x200a095c);
  iVar2 = iRam200a093c;
  while( true ) {
    if (iVar2 == 0x200a0938) {
      FUN_0c03cc28(0x200a095c);
      return 0;
    }
    if (((*(byte *)(iVar2 + 8) == param_1) && (*(int *)(iVar2 + 0x14) == param_3)) &&
       (iVar1 = FUN_0c06674e(*(undefined4 *)(iVar2 + 0x10),param_2,param_3,*(int *)(iVar2 + 0x14),
                             param_4), iVar1 == 0)) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_0c03cc28(0x200a095c);
  return iVar2 + 8;
}


