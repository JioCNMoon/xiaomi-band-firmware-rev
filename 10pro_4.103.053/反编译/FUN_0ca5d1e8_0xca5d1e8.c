// FUN_0ca5d1e8 @ 0xca5d1e8  (thumb)

int FUN_0ca5d1e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  FUN_0ca53db0(*(undefined4 *)(iRam200b8060 + 0x74),0xca5d181,&uStack_1c);
  iVar1 = FUN_0ca21648(param_1,&uStack_1c,&uStack_20);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca5d190(uStack_20,param_2,param_3);
    FUN_0ca0f3b8(uStack_1c);
  }
  FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


