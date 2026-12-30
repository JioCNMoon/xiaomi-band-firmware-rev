// FUN_0c75eca4 @ 0xc75eca4  (thumb)

void FUN_0c75eca4(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  
  if (param_1 != 0) {
    for (iVar1 = *(int *)*puRam2013c3bc; iVar1 != 0; iVar1 = *(int *)(iVar1 + -4)) {
      if (*(short *)(iVar1 + 0x28) == (short)param_3[1]) {
        psVar3 = (short *)*param_3;
        psVar2 = *(short **)(iVar1 + 0x10);
        goto joined_r0x0c75ecd2;
      }
    }
  }
  status_init(*param_3 + -4);
  status_init(param_3);
  return;
joined_r0x0c75ecd2:
  if (psVar2 == (short *)0x0) {
LAB_0c75ecf2:
    if (psVar3[1] == 0) {
      status_init(psVar3 + -2);
      status_init(param_3);
      return;
    }
    FUN_0c72adf0(iVar1 + 0x10,psVar3);
    status_init(param_3);
    return;
  }
  if (*psVar2 == *psVar3) {
    FUN_0c72af30(iVar1 + 0x10,psVar2);
    status_init(psVar2 + -2);
    goto LAB_0c75ecf2;
  }
  psVar2 = *(short **)(psVar2 + -2);
  goto joined_r0x0c75ecd2;
}


