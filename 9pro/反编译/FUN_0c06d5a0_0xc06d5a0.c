// FUN_0c06d5a0 @ 0xc06d5a0  (thumb)

void FUN_0c06d5a0(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = redirect_url(param_1,param_1);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (((int)uVar2 != 0) ||
     (uVar2 = redirect_url(iVar1), iVar1 = (int)((ulonglong)uVar2 >> 0x20), (int)uVar2 != 0)) {
    FUN_0c498820(**(undefined1 **)(iVar1 + 0xb0),1);
  }
  return;
}


