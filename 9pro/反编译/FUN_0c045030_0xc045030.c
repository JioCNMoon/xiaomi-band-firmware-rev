// FUN_0c045030 @ 0xc045030  (thumb)

undefined4 FUN_0c045030(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    FUN_0c064b8a(0x2c5da8f8,0x2f7,0);
    iVar3 = extraout_r1;
  }
  iVar1 = FUN_0c071140(8);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c5daa84,0x2c5db75d);
    uVar2 = 0xfffffff4;
  }
  else {
    func_0x0c4349f0(iVar1,iVar3,8);
    uVar2 = 0;
    *(int *)(param_2 + 0x14) = iVar1;
  }
  return uVar2;
}


