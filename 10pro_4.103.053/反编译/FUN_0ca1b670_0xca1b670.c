// FUN_0ca1b670 @ 0xca1b670  (thumb)

void FUN_0ca1b670(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  uint uStack_18;
  undefined4 uStack_14;
  
  for (piVar2 = *(int **)(param_1 + 0x28); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    uVar3 = CONCAT44(param_2,param_4);
    if (piVar2 == (int *)param_2) goto LAB_0ca1b69a;
  }
  param_3 = 0;
  uVar3 = FUN_0ca3dfe4(0x2ccf87fc,0x17fb);
LAB_0ca1b69a:
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  uStack_14 = (undefined4)uVar3;
  uStack_18 = (uint)*(ushort *)(iVar1 + 4) << 10 | (param_3 + 0x300) * 0x100000 | param_5;
  iVar1 = FUN_0ca19764(param_1,iVar1 + 8,&uStack_18,1);
  if (((-1 < iVar1) && (iVar1 != 0)) && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) {
    FUN_0ca19b60(param_1,0);
  }
  return;
}


