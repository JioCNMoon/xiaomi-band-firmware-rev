// FUN_0c8e4d28 @ 0xc8e4d28  (thumb)

void FUN_0c8e4d28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c8e4bf0(param_1,param_2,0x2ce01124);
  if (iVar1 == 0) {
    return;
  }
  uStack_1c = 0;
  uStack_20 = param_2;
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (((iVar1 == 4) && (iVar1 = FUN_0c19dd60(param_1,0xffffffff,0), iVar1 != 0)) &&
     (iVar1 = func_0x0c597140(iVar1,0x2cbf964c), iVar1 == 0)) {
    puVar2 = &UNK_0c8df3d5;
  }
  else {
    puVar2 = &UNK_0c8de269;
  }
  FUN_0c8e435c(param_1,puVar2,&uStack_20);
  return;
}


