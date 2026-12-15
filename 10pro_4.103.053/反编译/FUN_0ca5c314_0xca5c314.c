// FUN_0ca5c314 @ 0xca5c314  (thumb)

undefined4 FUN_0ca5c314(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = FUN_0ca546e8(0xc4,0);
    if ((iVar1 == 0) && ((param_2 == 0 || (iVar1 = FUN_0ca546e8(0xc4,1,param_3), iVar1 == 0)))) {
      return 0xfffffff4;
    }
    FUN_0ca54bdc(iVar1,*(undefined1 *)(param_1 + 0x2e));
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_0ca54a04();
    }
    *(int *)(param_1 + 0x44) = iVar1;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  else {
    FUN_0ca54bdc(*(int *)(param_1 + 0x44),*(undefined1 *)(param_1 + 0x2e));
    iVar1 = *(int *)(param_1 + 0x44);
  }
  *(uint *)(param_1 + 0x48) = iVar1 + *(byte *)(iVar1 + 5) + 0x10;
  return 0;
}


