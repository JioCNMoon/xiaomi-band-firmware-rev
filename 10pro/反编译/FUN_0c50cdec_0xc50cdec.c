// FUN_0c50cdec @ 0xc50cdec  (thumb)

undefined4 FUN_0c50cdec(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  FUN_0c50d4dc(uVar1);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0xf0012;
  uStack_30 = uVar1;
  (*pcRam200eb6e0)(auStack_3c);
  return 1;
}


