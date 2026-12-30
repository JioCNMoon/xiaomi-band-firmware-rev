// FUN_0c443370 @ 0xc443370  (thumb)

undefined4 FUN_0c443370(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  int unaff_r7;
  int in_r12;
  undefined4 in_cr2;
  
  coprocessor_store(0xc,in_cr2,in_r12 + 0x344);
  *(undefined4 *)(param_4 + 0x68) = unaff_r4;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9693c,0x2cb9669c,0x2cd1ed68,param_4,uVar2);
  }
  else {
    iVar1 = FUN_0c9fe7ac(0x2cb9696c,0x2cb9695c,param_1,param_2);
    if (iVar1 == param_2) {
      return 1;
    }
    FUN_0c130d20(3,0x2cb969c0,0x2cb9669c,0x2cd1ed68,param_4,uVar2);
  }
  return 0;
}


