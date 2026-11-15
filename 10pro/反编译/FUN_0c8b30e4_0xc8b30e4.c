// FUN_0c8b30e4 @ 0xc8b30e4  (FUN_0c3a2658)

void FUN_0c8b30e4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  func_0x0c15d974(param_1 + 0x274);
  if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x278);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x274) >> 1);
  }
  if ((uVar2 == 5) &&
     (iVar3 = func_0x0c15da8c(param_1 + 0x274,0,0xffffffff,0x2cb2d048,5), iVar3 == 0)) {
    *(undefined1 *)(*(int *)(param_1 + 0x2a4) + 0x34) = 1;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x260);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x25c) >> 1);
  }
  if ((uVar2 != 0) && (iVar3 = func_0x0c863e5c(*(undefined4 *)(param_1 + 0x2a4)), iVar3 == 0)) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
    iVar3 = *(int *)(param_1 + 0x27c);
  }
  else {
    iVar3 = param_1 + 0x275;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x280) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x288);
  }
  else {
    iVar1 = param_1 + 0x281;
  }
  iVar1 = func_0x0c4c9518(iVar1,iVar3);
  if ((iVar1 != 0) && (func_0x0c15d974(param_1 + 0x280,iVar3), *(int *)(param_1 + 0x2a4) != 0)) {
    func_0x0c8b2f70(param_1,iVar3);
  }
  return;
}


