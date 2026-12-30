// FUN_0c531da8 @ 0xc531da8  (thumb)

void FUN_0c531da8(int param_1)

{
  int iVar1;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    FeatureFreeValue(1);
    uStack_44 = 6;
    iStack_40 = iVar1;
    FUN_0c981584(0x20001,&uStack_44,1);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    puStack_28 = &UNK_0ca461f1;
    puStack_1c = &UNK_0ca461f1;
    uStack_38 = 0x20001;
    uStack_34 = 9;
    (*pcRam200eb6e4)(auStack_3c);
    uStack_38 = 0x2000a;
    (*pcRam200eb6e0)(auStack_3c);
  }
  return;
}


