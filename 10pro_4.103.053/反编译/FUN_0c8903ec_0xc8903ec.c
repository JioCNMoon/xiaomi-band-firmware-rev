// FUN_0c8903ec @ 0xc8903ec  (thumb)

void FUN_0c8903ec(int param_1)

{
  byte bVar1;
  int iVar2;
  int iStack_88;
  undefined *puStack_84;
  undefined4 uStack_68;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = func_0x0c596490(param_1,1);
  if (iVar2 != 0) {
    return;
  }
  func_0x0c5964b8(param_1,2);
  func_0x0c595d30(&iStack_88);
  iStack_88 = param_1;
  bVar1 = func_0x0c596100(param_1,0,0x5f);
  fStack_60 = (float)bVar1;
  uStack_54 = 200;
  puStack_84 = &UNK_0c8907f1;
  uStack_68 = 0x1c05e5c1;
  uStack_5c = 0xcf000000;
  uStack_58 = 0;
  func_0x0c597680(&iStack_88);
  func_0x0c5962d0(param_1,0,0);
  return;
}


