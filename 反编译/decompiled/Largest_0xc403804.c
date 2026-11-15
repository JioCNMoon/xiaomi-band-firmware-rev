/* Largest @ 0xc403804 */

void Largest(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint unaff_r4;
  
  while( true ) {
    iVar1 = func_0x0c4c84bc();
    if (iVar1 != 0) {
      func_0x0c4c89b4(param_1,1);
    }
    uVar2 = func_0x0c4c822c();
    unaff_r4 = unaff_r4 + 1;
    if (uVar2 <= unaff_r4) break;
    param_1 = func_0x0c4c8734();
  }
  return;
}

