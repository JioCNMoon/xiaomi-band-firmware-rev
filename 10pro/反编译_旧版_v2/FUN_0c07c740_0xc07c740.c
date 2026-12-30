// FUN_0c07c740 @ 0xc07c740  (FUN_0c3a2658)

void FUN_0c07c740(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c07c4b8(*param_1);
  func_0x0c0c7dd0(*(undefined4 *)(iVar1 + 0x2b8),0x2a,0);
  func_0x0c0c7dd0(*(undefined4 *)(iVar1 + 700),0x2b,0);
  if ((*(int *)(iVar1 + 700) != 0) && ((int)((uint)*(byte *)(iVar1 + 0x2d4) << 0x1e) < 0)) {
    func_0x0c07c11c();
  }
  *(undefined4 *)(iVar1 + 700) = 0;
  *(byte *)(iVar1 + 0x2d4) = *(byte *)(iVar1 + 0x2d4) & 0xfe;
  *(undefined4 *)(iVar1 + 0x2c0) = 0;
  func_0x0c0c7eb0(*param_1,0x5f);
  func_0x0c078744(*(undefined4 *)(iVar1 + 0x2b8));
  return;
}


