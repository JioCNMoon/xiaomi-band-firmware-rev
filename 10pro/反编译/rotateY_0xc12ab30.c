// rotateY @ 0xc12ab30  (FUN_0c3a2658)

int rotateY(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_11;
  
  iVar1 = func_0x0c12bc8c(1);
  func_0x0c12bc68();
  iVar2 = func_0x0c12b8f0(param_1,iVar1);
  if (0 < iVar2) {
    uStack_11 = 10;
    iVar3 = func_0x0c12b584(&uStack_11,1,iVar1);
    if (0 < iVar3) {
      iVar2 = iVar2 + 1;
      if ((-1 < (int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d)) ||
         (iVar1 = func_0x0c12b710(iVar1), -1 < iVar1)) goto LAB_0c12ab6c;
    }
  }
  iVar2 = -1;
LAB_0c12ab6c:
  func_0x0c12bc8c(1);
  func_0x0c12bc74();
  return iVar2;
}


