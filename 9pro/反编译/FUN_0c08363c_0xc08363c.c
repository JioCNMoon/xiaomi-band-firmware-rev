// FUN_0c08363c @ 0xc08363c  (thumb)

undefined4 FUN_0c08363c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = event_data_sync(param_3,param_4,param_3,param_4,param_4);
  iVar2 = FUN_0c452990(param_1,param_2,uVar1);
  if (iVar2 == 0) {
    FUN_0c0834a4(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


