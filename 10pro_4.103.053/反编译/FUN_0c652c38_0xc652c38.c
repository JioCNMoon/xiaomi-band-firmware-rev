// FUN_0c652c38 @ 0xc652c38  (thumb)

void FUN_0c652c38(void)

{
  int iVar1;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 auStack_36 [2];
  undefined4 uStack_34;
  
  if (iRam20106c20 != 0) {
    if (*(int *)(iRam20106c20 + 8) != 0) {
      FUN_0c87eda8();
      func_0x0c596cf0(*(undefined4 *)(iRam20106c20 + 8),1);
      if (iRam20106c20 == 0) {
        return;
      }
    }
    iVar1 = iRam20106c20;
    if (*(int *)(iRam20106c20 + 0xc) != 0) {
      func_0x0c596e18(auStack_36,0,0x1e);
      uStack_38 = 0x28;
      uStack_34 = 0xffff;
      uStack_3c = 0x200001;
      uStack_44 = 0x2cc543ec;
      uStack_40 = 0x2cc88768;
      FUN_0c87eb40(*(undefined4 *)(iVar1 + 0xc),&uStack_44,0);
      func_0x0c5964b8(*(undefined4 *)(iRam20106c20 + 0xc),1);
      FUN_0c87eca4(*(undefined4 *)(iRam20106c20 + 0xc));
    }
  }
  return;
}


