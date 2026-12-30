// backInOut @ 0xc223918  (thumb)

void backInOut(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 in_cr2;
  
  coprocessor_load(0xc,in_cr2,10);
  if (param_3 != 0) {
    iVar1 = interconnect_state_clear(0x1ae,param_2 + -0x56,param_3,param_4,param_3,param_4);
    for (iVar3 = 0; iVar3 != iVar1; iVar3 = iVar3 + 1) {
      FUN_0c1c073c(*unaff_r8,iVar3);
      iVar2 = FUN_0c221d6c();
      if (unaff_r9 == iVar2) {
        FUN_0c1c0ed0(*(undefined4 *)(unaff_r5 + 0x10),iVar3);
        FUN_0c21f598();
        return;
      }
    }
  }
  return;
}


