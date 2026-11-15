// FUN_0c366bd4 @ 0xc366bd4  (FUN_0c3a2658)

uint FUN_0c366bd4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x10);
    if (uVar3 != 0) {
      if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 4) < 0)) {
        uVar3 = 0xffffffff;
      }
      else {
        iVar1 = func_0x0c112640();
        iVar4 = *(int *)(param_1 + 0x18);
        if (iVar4 != iVar1) {
          puVar2 = (undefined4 *)func_0x0c1245bc();
          func_0x0c130d20(3,0x2cb71528,0x2cb71484,iVar1,iVar4,*puVar2);
        }
        uVar3 = func_0x0c112a7c(*(undefined4 *)(param_1 + 4));
        if ((int)uVar3 < 0) {
          puVar2 = (undefined4 *)func_0x0c1245bc();
          func_0x0c130d20(3,0x2cb71544,0x2cb71484,*puVar2);
        }
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
    return uVar3;
  }
  return 0;
}


