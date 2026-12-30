// FUN_0c047d64 @ 0xc047d64  (thumb)

int FUN_0c047d64(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r5;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if ((iVar2 == 0) || (unaff_r5 = *(int **)(iVar2 + 0x1c), unaff_r5 == (int *)0x0)) {
    FUN_0c064b8a(0x2c5dad54,0x27d,0,iVar2,param_4);
  }
  iVar2 = ftp_entry_path(unaff_r5 + 2);
  if (-1 < iVar2) {
    if (param_2 == 0x306) {
      uVar1 = unaff_r5[6];
      uVar3 = (*unaff_r5 + uVar1) - unaff_r5[1];
      *param_3 = uVar3 - uVar1 * (uVar3 / uVar1);
    }
    else {
      iVar2 = -0x19;
    }
    FUN_0c069e8c(unaff_r5 + 2);
  }
  return iVar2;
}


