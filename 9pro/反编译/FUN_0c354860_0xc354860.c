// FUN_0c354860 @ 0xc354860  (thumb)

int FUN_0c354860(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == 0) {
LAB_0c354868:
    iVar1 = 0;
  }
  else {
    puVar3 = (uint *)*param_1;
    uVar5 = param_2 + 3U & 0xfffffffc;
    if ((puVar3 == (uint *)0x0) || (*puVar3 < puVar3[1] + uVar5)) {
      uVar4 = param_1[1];
      if (param_1[1] < uVar5) {
        uVar4 = uVar5;
      }
      if (param_1[3] == 0) {
        uVar2 = FUN_0c4916d8(1);
        param_1[3] = uVar2;
        param_1[4] = uVar2;
      }
      if ((uVar4 == 0xfffffff4) || (puVar3 = (uint *)FUN_0c071170(), puVar3 == (uint *)0x0))
      goto LAB_0c354868;
      *puVar3 = uVar4;
      puVar3[1] = 0;
      puVar3[2] = *param_1;
      *param_1 = (uint)puVar3;
    }
    uVar4 = *param_1;
    iVar1 = *(int *)(uVar4 + 4) + 0xc + uVar4;
    *(uint *)(uVar4 + 4) = *(int *)(uVar4 + 4) + uVar5;
  }
  return iVar1;
}


