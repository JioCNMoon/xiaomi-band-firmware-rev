/* OVER_RIGHT @ 0xc3f832c */

/* WARNING: Removing unreachable block (ram,0x0c3f82d4) */
/* WARNING: Removing unreachable block (ram,0x0c3f8318) */
/* WARNING: Removing unreachable block (ram,0x0c3f82de) */

void OVER_RIGHT(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint unaff_r4;
  undefined2 unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d18;
  
  *(short *)(param_3 + 0x18) = (short)param_3;
  *(short *)(param_3 + 0x18) = (short)param_3;
  uVar1 = uRam0c3f8548;
  puVar2 = (uint *)(int)*(short *)(*(int *)(param_3 + 0x68) + param_2);
  VectorShiftRightInsert(in_d18,unaff_d14,1);
  *(undefined2 *)(param_4 + 0xc) = unaff_r5;
  param_2 = param_2 >> 0x11;
  *puVar2 = param_2;
  puVar2[1] = unaff_r4;
  iVar3 = (int)*(short *)(param_3 + param_2);
  if (0xb8 < unaff_r4) {
    iVar3 = 0x10;
  }
  iVar3 = func_0x0c4c93fc(iVar3,0x10,param_3,param_2,uVar1);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x24) != 0)) {
    *puRam0c3f837c = *(undefined4 *)(*(int *)(iVar3 + 0x24) + 0x10);
  }
  return;
}

