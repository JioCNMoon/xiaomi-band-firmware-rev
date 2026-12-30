// FUN_0c366c5c @ 0xc366c5c  (FUN_0c3a2658)

uint FUN_0c366c5c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x10);
  if ((uVar1 != 0) && (uVar1 = *(uint *)(param_1 + 0xc), uVar1 != 0)) {
    iVar5 = 0;
    func_0x0c110524(*(undefined4 *)(param_1 + 4),0,*(undefined4 *)(param_1 + 0x18),
                    *(undefined4 *)(param_1 + 0x1c),0);
    iVar2 = func_0x0c112640(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                            *(undefined4 *)(param_1 + 8));
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 != iVar2) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb7155c,0x2cb71484,iVar2,iVar4,*puVar3);
      iVar5 = iVar4;
    }
    uVar1 = func_0x0c112a7c(*(undefined4 *)(param_1 + 4));
    if ((int)uVar1 < 0) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb71580,0x2cb71484,*puVar3,iVar5);
      return uVar1;
    }
  }
  return uVar1;
}


