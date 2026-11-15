// FUN_0c0e8b2c @ 0xc0e8b2c  (FUN_0c3a2658)

undefined4 FUN_0c0e8b2c(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb24e8c,0x28d,0);
  }
  else {
    uVar1 = (uint)*(ushort *)(param_1 + 10);
    if (uVar1 < *(ushort *)(param_1 + 0xc)) {
      uVar2 = *(undefined4 *)((uVar1 % 3) * 8 + 0x2ccbe6a0);
      *param_2 = 8;
      func_0x0c12a8bc(param_2 + 1,0x61,0x2cb24eb8,uVar2,uVar1 / 3);
      *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
      return 0;
    }
  }
  return 0xfffffffe;
}


