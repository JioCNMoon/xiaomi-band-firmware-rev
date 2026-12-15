// FUN_0c91317c @ 0xc91317c  (thumb)

int FUN_0c91317c(undefined4 param_1,undefined1 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0ca1d280(param_1,0x442);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccda8a0,0x2cbccee0,0x2ce06950,param_1,*puVar4);
    return iVar1;
  }
  puVar2 = (undefined1 *)FUN_0ca57fd4(param_3 + 0x14);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc48924,0x2cbccee0,0x2ce06950);
  }
  else {
    *puVar2 = param_2;
    *(undefined1 **)(puVar2 + 0x10) = puVar2 + 0x14;
    func_0x0c595e30(puVar2 + 0x14,param_4,param_3);
    *(undefined4 *)(puVar2 + 0xc) = param_5;
    uStack_28 = param_6;
    uStack_24 = param_7;
    *(int *)(puVar2 + 4) = param_3;
    puStack_2c = puVar2;
    iVar3 = FUN_0ca655f0(iVar1,&puStack_2c,0xc,0);
    if (-1 < iVar3) {
      FUN_0ca1d30c(iVar1);
      return 0;
    }
    FUN_0ca57f88(puVar2);
    FUN_0ca1d30c(iVar1);
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccda8d0,0x2cbccee0,0x2ce06950,param_1,*puVar4);
  }
  return -1;
}


