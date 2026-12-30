// he_IL @ 0xc873904  (FUN_0c3a2658)

void he_IL(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  int iStack_14;
  
  uVar2 = *param_1;
  func_0x0c971584(&uStack_1c);
  iVar1 = iStack_14;
  if (-1 < (int)(uStack_1c << 0x1f)) {
    iVar1 = (int)&uStack_1c + 1;
  }
  func_0x0c8d04b8(uVar2,iVar1);
  if (-1 < (int)(uStack_1c << 0x1f)) {
    return;
  }
  func_0x0c688864(iStack_14,uStack_1c & 0xfffffffe);
  return;
}


