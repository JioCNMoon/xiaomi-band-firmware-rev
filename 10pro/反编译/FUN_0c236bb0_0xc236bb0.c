// FUN_0c236bb0 @ 0xc236bb0  (thumb)

void FUN_0c236bb0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((((param_2 != 0) && (iVar1 = (uint)*(byte *)(param_2 + 0x65e) << 0x1c, iVar1 < 0)) &&
      (param_1 != (int *)0x0)) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cbaa1fc,iVar1,param_4);
  }
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    FUN_0c240c54(iVar1 + 4);
    (*pcRam200c9aec)(iVar1);
  }
  return;
}


