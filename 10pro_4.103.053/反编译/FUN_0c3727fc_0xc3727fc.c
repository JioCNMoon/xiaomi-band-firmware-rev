// FUN_0c3727fc @ 0xc3727fc  (thumb)

undefined4 FUN_0c3727fc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c36f068(6,7,0x5c);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3766c4(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    uVar2 = FUN_0c372660();
    FUN_0c36ed18(uVar2,iVar1,param_1);
    FUN_0c36f0a4(iVar1);
    return 0;
  }
  return 0xffffffff;
}


