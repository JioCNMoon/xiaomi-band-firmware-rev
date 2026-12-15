// FUN_0c598988 @ 0xc598988  (thumb)

void FUN_0c598988(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_ec [12];
  int iStack_e0;
  char acStack_dc [4];
  undefined1 auStack_d8 [204];
  
  FUN_0caa8730(auStack_ec,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
  iVar1 = FUN_0caa9494(auStack_ec,0x2ce07a58,acStack_dc);
  if (iVar1 != 0) {
    if (acStack_dc[0] == '\x05') {
      FUN_0c564498(param_1 + 0x230,auStack_d8);
    }
    FUN_0caa95fc(0x2ce07a58,acStack_dc);
    return;
  }
  if (iStack_e0 == 0) {
    iStack_e0 = 0x2cbccee8;
  }
  FUN_0ca4ef40(3,0,0x2cc36020,0x2cc35ea8,iStack_e0);
  return;
}


