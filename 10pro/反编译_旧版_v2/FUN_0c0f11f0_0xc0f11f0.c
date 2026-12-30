// FUN_0c0f11f0 @ 0xc0f11f0  (FUN_0c3a2658)

void FUN_0c0f11f0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  ushort uStack_158;
  short sStack_154;
  short sStack_150;
  undefined1 auStack_138 [8];
  ushort uStack_130;
  ushort uStack_12e;
  
  func_0x0c134a70(param_2 + 0x38,&iStack_164);
  uStack_12e = (ushort)(iStack_160 << 5) | (ushort)(iStack_15c << 0xb) | (ushort)(iStack_164 >> 1);
  uStack_130 = (sStack_154 + 1) * 0x20 | (sStack_150 + -0x50) * 0x200 | uStack_158;
  iVar1 = func_0x0c0f7200(param_1,auStack_138);
  if (iVar1 != 0) {
    func_0x0c0f073c();
  }
  return;
}


