// FUN_0c70a660 @ 0xc70a660  (thumb)

void FUN_0c70a660(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_44;
  undefined2 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c596998();
  uVar2 = func_0x0c5971f8(param_1);
  if (iVar1 == 7) {
    FUN_0c707214(uVar2,&uStack_44);
    if ((uStack_44 >> 0x18) - 1 < 0x1f) {
      uRam20109ffc = uStack_44;
      uRam2010a000 = uStack_40;
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x450001;
      uStack_30 = 0x20109ffc;
      (*pcRam200eae94)(auStack_3c);
      return;
    }
  }
  return;
}


