// FUN_0c10b188 @ 0xc10b188  (FUN_0c3a2658)

int FUN_0c10b188(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    func_0x0c124180(0x2cb26e4c,0x6ec,0);
  }
  else {
    uVar1 = *(uint *)(param_2 + 0x10);
    iVar2 = *(int *)(param_2 + 0x14);
    if ((((-1 < iVar2) && (iVar2 < (int)(uint)(uVar1 < *(uint *)(iVar4 + 0x24)))) &&
        (uVar3 = *(uint *)(param_2 + 8), uVar3 != 0)) &&
       ((int)(uint)(*(uint *)(iVar4 + 0x24) < uVar3 + uVar1) <=
        (int)-(iVar2 + (uint)CARRY4(uVar3,uVar1)))) {
      *(uint *)(param_2 + 4) = *(int *)(iVar4 + 0x28) + uVar1;
      *(int *)(param_2 + 0x20) = iVar4;
      *(undefined **)(param_2 + 0x28) = &UNK_0c1cbd25;
      iVar2 = func_0x0c145f98();
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        iVar2 = func_0x0c145f98();
        iVar2 = *(int *)(iVar2 + 8) + 0x3e0;
      }
      iVar2 = func_0x0c13675c(iVar2,param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      func_0x0c126a80(iVar4);
      *(char *)(iVar4 + 0x19) = *(char *)(iVar4 + 0x19) + '\x01';
      func_0x0c126ba0(iVar4);
      return iVar2;
    }
  }
  return -0x16;
}


