//  @ 0xc2d6ebc  (thumb)

void FUN_0c2d6ebc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *param_1;
  func_0x0c06b0e8(7,0x2c6e23d0,param_3,param_4,param_4);
  cVar1 = *(char *)(iVar2 + 0x104);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(iVar2 + 0x108);
    func_0x0c06b0e8(7,0x2c6e2661,iVar2,cVar1,param_4);
    iVar2 = iVar2 + iRam200b5c94;
    func_0x0c3ccca0(0);
    func_0x0c3ccccc(iVar2);
  }
  return;
}


