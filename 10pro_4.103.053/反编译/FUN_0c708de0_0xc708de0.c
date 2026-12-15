// FUN_0c708de0 @ 0xc708de0  (thumb)

void FUN_0c708de0(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c596998();
  if ((iVar1 == 7) && (iVar1 = func_0x0c597408(param_1), iVar1 != 0)) {
    uRam20109d3c = uRam20109d54;
    iRam20109d38 = iVar1;
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x450003;
    uStack_30 = 0x20109d38;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  return;
}


