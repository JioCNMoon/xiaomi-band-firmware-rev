// FUN_0c301988 @ 0xc301988  (thumb)

undefined4 FUN_0c301988(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int unaff_r4;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    FUN_0c064b8a(0x2c6f0c82,0x219,0);
    iVar3 = extraout_r1;
  }
  iVar1 = FUN_0c0711f4(0x48);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6f05fc,0x2c6f1e24);
    uVar2 = 0xfffffff4;
  }
  else {
    func_0x0c4349f0(iVar1,iVar3,0x48);
    uVar2 = 0;
    *(int *)(unaff_r4 * 0x400000 + 0x14) = iVar1;
  }
  return uVar2;
}


