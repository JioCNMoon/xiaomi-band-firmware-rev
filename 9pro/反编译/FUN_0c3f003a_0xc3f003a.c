// FUN_0c3f003a @ 0xc3f003a  (thumb)

void FUN_0c3f003a(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  float extraout_s0;
  undefined4 extraout_s0_00;
  
  iVar2 = param_1 + 0x18;
  iVar1 = FUN_0c3eca76(iVar2,param_2,iVar2,param_1);
  if ((extraout_s0 != *(float *)(iVar1 + 0xc)) &&
     ((!NAN(*(float *)(iVar1 + 0xc)) || (!NAN(extraout_s0))))) {
    iVar1 = FUN_0c3eca76(iVar2);
    *(undefined4 *)(iVar1 + 0xc) = extraout_s0_00;
    FUN_0c3ef840(param_1);
  }
  return;
}


