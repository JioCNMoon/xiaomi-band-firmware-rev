// FUN_0c37afe0 @ 0xc37afe0  (thumb)

undefined4 FUN_0c37afe0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = FUN_0c36de5c();
  if (iVar1 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    piVar2 = (int *)ps_record_2(1,0x7c);
    if (piVar2 != (int *)0x0) {
      func_0x0c595e30(piVar2 + 2,param_1,0x60);
      iVar6 = param_2[2];
      iVar7 = param_2[3];
      iVar3 = *param_2;
      piVar2[0x1b] = param_2[1];
      iVar8 = param_2[4];
      piVar2[0x1c] = iVar6;
      piVar2[0x1d] = iVar7;
      piVar2[0x1a] = iVar3;
      piVar2[0x1e] = iVar8;
      iVar3 = FUN_0c370e70(piVar2 + 0x12);
      iVar6 = *(int *)(iVar1 + 0x880);
      piVar2[1] = 0;
      uVar4 = (uint)(iVar3 * 0x61c88647) >> 0x1d;
      iVar1 = *(int *)(iVar6 + uVar4 * 8);
      *piVar2 = iVar1;
      if (iVar1 == 0) {
        *(int **)(iVar6 + uVar4 * 8) = piVar2;
        *(int **)(iVar6 + uVar4 * 8 + 4) = piVar2;
      }
      else {
        *(int **)(iVar1 + 4) = piVar2;
        *(int **)(iVar6 + uVar4 * 8) = piVar2;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}


