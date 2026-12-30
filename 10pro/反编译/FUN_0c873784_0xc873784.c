// FUN_0c873784 @ 0xc873784  (thumb)

void FUN_0c873784(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  int iStack_14;
  
  uVar2 = *param_1;
  FUN_0c971584(&uStack_1c);
  iVar1 = iStack_14;
  if (-1 < (int)(uStack_1c << 0x1f)) {
    iVar1 = (int)&uStack_1c + 1;
  }
  FUN_0c8d0880(uVar2,iVar1);
  if (-1 < (int)(uStack_1c << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
  return;
}


