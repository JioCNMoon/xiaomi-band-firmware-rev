// FUN_0c308c08 @ 0xc308c08  (thumb)

int FUN_0c308c08(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x2c62996e;
  if (param_1 != 0) {
    iVar3 = param_1;
  }
  iVar1 = FUN_0c0675e6(iVar3,0x9f);
  iVar2 = FUN_0c071170(iVar1 + 1);
  if (iVar2 != 0) {
    FUN_0c0675c0(iVar2,iVar3,iVar1 + 1);
    *(undefined1 *)(iVar2 + iVar1) = 0;
  }
  return iVar2;
}


