// zalloc @ 0xca4e879  (thumb)

int zalloc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0cbbb1f8();
  iVar2 = func_0x0ca57fd4(iVar1 + 1);
  if (iVar2 != 0) {
    func_0x0cbbb388(iVar2,param_1,iVar1 + 1);
  }
  return iVar2;
}


