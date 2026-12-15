// FUN_0c1f5a62 @ 0xc1f5a62  (thumb)

int FUN_0c1f5a62(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)(param_3 + 0x18);
  do {
    puVar4 = puVar3;
    if (puVar4 == (undefined4 *)(param_3 + 0x18)) goto LAB_0c1f5a7e;
    puVar3 = (undefined4 *)*puVar4;
  } while (puVar4[4] != param_2);
  puVar3 = (undefined4 *)puVar4[1];
  ((undefined4 *)*puVar4)[1] = puVar3;
  *puVar3 = *puVar4;
  FUN_0ca57f88();
LAB_0c1f5a7e:
  FUN_0ca27048(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),2,param_2,0);
  iVar1 = FUN_0ca2661c(param_2);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


