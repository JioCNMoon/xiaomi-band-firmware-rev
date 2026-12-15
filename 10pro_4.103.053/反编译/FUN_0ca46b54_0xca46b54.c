// FUN_0ca46b54 @ 0xca46b54  (thumb)

undefined4 FUN_0ca46b54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [40];
  
  iVar1 = FUN_0ca47eb0(1);
  FUN_0ca4ddf0(auStack_38,iVar1);
  FUN_0ca47e70(iVar1);
  uVar2 = FUN_0ca4bfd4(auStack_38,param_1,param_2);
  FUN_0ca47e80(iVar1);
  if ((*(byte *)(iVar1 + 0x7e) & 2) != 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


