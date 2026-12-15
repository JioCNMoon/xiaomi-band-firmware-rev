// FUN_0c9e0f9c @ 0xc9e0f9c  (thumb)

void FUN_0c9e0f9c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iStack_c;
  
  iStack_c = 0;
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if ((uVar3 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) {
    FUN_0ca46210(0x2012971c,&iStack_c);
    if ((iStack_c < 1) && (iVar2 = FUN_0ca46318(0x2012971c), iVar2 < 0)) {
      FUN_0ca4ef40(2,0,0x2ce19360,iVar2,iStack_c,param_2,param_3);
    }
  }
  return;
}


