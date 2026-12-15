// FUN_0c8e4df4 @ 0xc8e4df4  (thumb)

undefined4 FUN_0c8e4df4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c8e4974(param_1,param_2,0x2ce014fc);
  if ((iVar1 != 0) && (iVar1 = FUN_0c8e4bf0(param_1,param_2,0x2ce01124), iVar1 != 0)) {
    uStack_1c = 0;
    uStack_20 = param_2;
    iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
    if ((iVar1 == 4) &&
       ((iVar1 = FUN_0c19dd60(param_1,0xffffffff,0), iVar1 != 0 &&
        (iVar1 = func_0x0c597140(iVar1,0x2cbf964c), iVar1 == 0)))) {
      puVar3 = &UNK_0c8df3d5;
    }
    else {
      puVar3 = &UNK_0c8de269;
    }
    uVar2 = FUN_0c8e435c(param_1,puVar3,&uStack_20);
    return uVar2;
  }
  return 0;
}


