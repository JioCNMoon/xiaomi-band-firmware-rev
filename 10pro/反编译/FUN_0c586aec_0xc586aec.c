// FUN_0c586aec @ 0xc586aec  (thumb)

void FUN_0c586aec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4c8cc8(0x2cd3b878);
  if ((iVar1 == 1) && (iVar1 = func_0x0c4c8210(param_2), iVar1 == 0x18)) {
    iVar1 = func_0x0c4c79e0(param_2);
    uVar2 = func_0x0c4c87c8(param_2);
    switch(*(byte *)(iVar1 + 0x34)) {
    case 1:
      FUN_0c58660c(iVar1);
      return;
    case 2:
      FUN_0c585898(iVar1);
      return;
    case 3:
      FUN_0c585ddc(iVar1);
      return;
    case 4:
      FUN_0c5861ec(iVar1,uVar2,param_3,*(byte *)(iVar1 + 0x34) - 1,param_4);
      return;
    }
  }
  return;
}


