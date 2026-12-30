// FUN_0c3021c0 @ 0xc3021c0  (thumb)

undefined4 FUN_0c3021c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    FUN_0c064b8a(0x2c6f0e1e,0x69e,0);
    iVar3 = extraout_r1;
  }
  iVar1 = FUN_0c0711f4(0x10c);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6f05fc,0x2c6f1e6f);
    uVar2 = 0xfffffff4;
  }
  else {
    func_0x0c4349f0(iVar1,iVar3,0x10c);
    uVar2 = 0;
    *(int *)(param_2 + 0x14) = iVar1;
  }
  return uVar2;
}


