// FUN_0c57c514 @ 0xc57c514  (thumb)

void FUN_0c57c514(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 == 0) || (iVar1 = *(int *)(param_2 + 0x318), iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc342b0,0x2cc30ae0,0x2cbcaff0,param_2);
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (param_1 == 1) {
    FUN_0c594550(iVar1);
LAB_0c57c562:
    iVar1 = *(int *)(param_2 + 0x318);
    if (iVar1 == 0) goto LAB_0c57c53c;
  }
  else if (param_1 == 2) {
    FUN_0c5946d0(iVar1);
    goto LAB_0c57c562;
  }
  FUN_0c5944a8(iVar1);
  FUN_0c9c1eac(iVar1,0xdc);
LAB_0c57c53c:
  *(undefined4 *)(param_2 + 0x318) = 0;
  return;
}


