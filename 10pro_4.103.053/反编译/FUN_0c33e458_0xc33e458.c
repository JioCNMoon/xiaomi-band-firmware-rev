// FUN_0c33e458 @ 0xc33e458  (thumb)

undefined4
FUN_0c33e458(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [40];
  
  if ((param_3 == 0) || (param_3 == 5)) {
    iVar1 = FUN_0ca47eb0(2);
  }
  else {
    iVar1 = FUN_0ca47eb0(1);
  }
  FUN_0ca4ddf0(auStack_38,iVar1);
  FUN_0ca47e70(iVar1);
  uVar2 = FUN_0ca4bfd4(auStack_38,param_4,param_5);
  FUN_0ca47e80(iVar1);
  if ((*(byte *)(iVar1 + 0x7e) & 2) != 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


