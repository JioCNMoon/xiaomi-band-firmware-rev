// FUN_0c94472c @ 0xc94472c  (thumb)

void FUN_0c94472c(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    piVar1 = *(int **)(*param_1 + 0x14);
    uVar3 = (uint)*(byte *)(param_1 + 1) + *(int *)(*param_1 + 0xc);
    iVar2 = (**(code **)(*piVar1 + 4))(piVar1,uVar3 & 0xff,2,0);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce37dc,0x2ce0c488,0x2cce3780,uVar3);
    }
    *(undefined1 *)((int)param_1 + 5) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c94476a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(*param_1 + 0x14) + 0x18))(*(int **)(*param_1 + 0x14),param_2);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cce384c,0x2ce0c464,0x2cce3780);
  return;
}


