// FUN_0ca26df0 @ 0xca26df0  (thumb)

undefined4 FUN_0ca26df0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_0ca53db0(*(undefined4 *)(iRam200b8060 + 0x74),0xca26cc5,param_2,iRam200b8060,param_4);
  iVar1 = FUN_0ca0f2e0(param_1,param_2,0);
  if (iVar1 < 0) {
    FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
    piVar3 = (int *)FUN_0ca40254();
    *piVar3 = -iVar1;
  }
  else {
    if (*(int *)(*(int *)(*param_2 + 0x10) + 0x14) == 0x2ce27304) {
      return *(undefined4 *)(*param_2 + 0x14);
    }
    FUN_0ca0f3b8();
    FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 9;
  }
  return 0;
}


