// FUN_0c06a4a0 @ 0xc06a4a0  (thumb)

undefined4 FUN_0c06a4a0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c06a374();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = clearExcept(iVar1,0xf,0x1b6);
  }
  return uVar2;
}


