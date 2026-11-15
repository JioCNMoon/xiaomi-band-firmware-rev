// FUN_0c4f2190 @ 0xc4f2190  (FUN_0c3a2658)

void FUN_0c4f2190(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x430007;
  (*pcRam200eb6e4)(auStack_3c);
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0xc), iVar1 == 0)) ||
     (-1 < (int)((uint)*(byte *)(iVar1 + 0x1b4) << 0x1f))) {
    func_0x0c9d9860(0xfffff);
  }
  else if (*(int *)(iVar1 + 0x1b0) != 0) {
    func_0x0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638);
    func_0x0c4c8de8(*(undefined4 *)(iVar1 + 0x1b0));
    return;
  }
  return;
}


