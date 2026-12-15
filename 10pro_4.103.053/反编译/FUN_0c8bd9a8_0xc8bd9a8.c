// FUN_0c8bd9a8 @ 0xc8bd9a8  (thumb)

int FUN_0c8bd9a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c8f7330(param_1,param_2,0,param_3);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca5944,0x2cc66bd0,0x2cdfceb8);
  }
  else {
    iVar2 = ps_record_2(1,0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 0;
      return iVar2;
    }
    FUN_0c8f7404(iVar1);
    FUN_0ca4ef40(3,0,0x2ccc93e0,0x2cc66bd0,0x2cdfceb8);
  }
  return 0;
}


