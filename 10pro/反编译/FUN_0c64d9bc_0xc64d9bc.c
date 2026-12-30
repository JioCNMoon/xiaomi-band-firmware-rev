// FUN_0c64d9bc @ 0xc64d9bc  (thumb)

undefined4 FUN_0c64d9bc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  
  *(int *)(param_1 * 2) = unaff_r4;
  *(int *)(unaff_r4 + param_4) = unaff_r4;
  iVar2 = iRam200df4f0;
  while( true ) {
    if (iVar2 == 0x200df4ec) {
      return 0;
    }
    iVar1 = FUN_0c2e8f5c(*(undefined4 *)(iVar2 + 0x30),param_1);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return *(undefined4 *)(iVar2 + 0x30);
}


