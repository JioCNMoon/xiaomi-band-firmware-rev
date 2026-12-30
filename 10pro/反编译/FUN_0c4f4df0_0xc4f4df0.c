// FUN_0c4f4df0 @ 0xc4f4df0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f4df0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  int iStack00000000;
  undefined4 uStack00000004;
  
  uVar1 = _FUN_0c4f50b4;
  uStack00000004 = 0x18c;
  iVar2 = param_1 + *(int *)(unaff_r7 + 0x94) + 0x3a;
  *(int *)(unaff_r7 + 0x8c) = param_1;
  iStack00000000 = iVar2;
  FUN_0c130d20(6,0x2cbbd3e8,0x2cb7aa24,uVar1);
  FUN_0c4f15f0();
  if (0x18c < iVar2) {
    func_0x0c4c93c0();
  }
  return;
}


