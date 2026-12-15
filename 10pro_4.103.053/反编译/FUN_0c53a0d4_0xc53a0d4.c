// FUN_0c53a0d4 @ 0xc53a0d4  (thumb)

int FUN_0c53a0d4(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  puVar4 = (uint *)*param_1;
  uVar5 = param_2 + 3U & 0xfffffffc;
  if (puVar4 != (uint *)0x0) {
    uVar3 = puVar4[1] + uVar5;
    if (uVar3 <= *puVar4) {
      iVar1 = puVar4[1] + 0xc;
      goto LAB_0c53a11c;
    }
  }
  uVar3 = param_1[1];
  if (param_1[1] < uVar5) {
    uVar3 = uVar5;
  }
  if (param_1[3] == 0) {
    uVar2 = FUN_0c9c1e5c(1);
    param_1[3] = uVar2;
    param_1[4] = uVar2;
  }
  if ((uVar3 == 0xfffffff4) || (puVar4 = (uint *)FUN_0ca57fd4(), puVar4 == (uint *)0x0)) {
    return 0;
  }
  iVar1 = 0xc;
  *puVar4 = uVar3;
  puVar4[1] = 0;
  uVar3 = *param_1;
  *param_1 = (uint)puVar4;
  puVar4[2] = uVar3;
  uVar3 = uVar5;
LAB_0c53a11c:
  puVar4[1] = uVar3;
  return iVar1 + (int)puVar4;
}


