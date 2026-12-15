// FUN_0c7f1884 @ 0xc7f1884  (thumb)

undefined4 FUN_0c7f1884(int param_1)

{
  uint uVar1;
  int iVar2;
  int iStack_14;
  
  uVar1 = func_0x0c5975d8();
  if (0x80 < uVar1) {
    *(undefined1 *)(param_1 + 0x7f) = 0;
  }
  iStack_14 = 0;
  iVar2 = FUN_0c913564(uRam201134d4,param_1,&iStack_14);
  if ((-1 < iVar2) && (iStack_14 != 0)) {
    FUN_0ca57f88();
  }
  FUN_0c9134b0(uRam201134d4,param_1);
  FUN_0c9147ec(0x2cca61f4,param_1);
  return 0;
}


