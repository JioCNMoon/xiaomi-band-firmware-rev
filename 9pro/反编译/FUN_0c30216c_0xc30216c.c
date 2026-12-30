// FUN_0c30216c @ 0xc30216c  (thumb)

undefined4 FUN_0c30216c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    FUN_0c064b8a(0x2c6f0e04,0x269,0);
    iVar3 = extraout_r1;
  }
  iVar1 = FUN_0c0711f4(0x58);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c5daa84,0x2c6f1de2);
    uVar2 = 0xfffffff4;
  }
  else {
    func_0x0c4349f0(iVar1,iVar3,0x58);
    uVar2 = 0;
    *(int *)(param_2 + 0x14) = iVar1;
  }
  return uVar2;
}


