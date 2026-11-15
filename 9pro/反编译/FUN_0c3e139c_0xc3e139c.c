//  @ 0xc3e139c  (thumb)

undefined4 FUN_0c3e139c(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    func_0x0c064b8a(0x2c756b3e,0x5c5);
  }
  uVar2 = (uint)(param_3 << 4) >> 0x1c;
  piVar4 = *(int **)(param_2 + uVar2 * 8 + 4);
  if (uVar2 == 5) {
    for (iVar3 = 0; *(int *)(param_2 + 0x28) != iVar3; iVar3 = iVar3 + 1) {
      if (*piVar4 == param_3) {
        puVar1 = (uint *)func_0x0c2e95b4(param_1,piVar4[1],0x14);
        if (puVar1 == (uint *)0x0) {
          func_0x0c06b0e8(3,0x2c756b7a,0x2c69dc67,0x2c7581bf);
          return 0;
        }
        iRam200d6d80 = func_0x0c2e95b4(param_1,piVar4[1] + 0x14,*(byte *)((int)puVar1 + 3) + 1);
        if (iRam200d6d80 == 0) {
          func_0x0c06b0e8(3,0x2c756ba3,0x2c69dc67,0x2c7581bf);
          func_0x0c070790(puVar1);
          return 0;
        }
        *(undefined1 *)(iRam200d6d80 + (uint)*(byte *)((int)puVar1 + 3)) = 0;
        iRam200d6d70 = *piVar4;
        iRam200d6d74 = piVar4[1];
        uRam200d6d78 = *puVar1 & 0xffffff;
        uRam200d6d7c = (uint)*(byte *)((int)puVar1 + 3);
        func_0x0c070790(puVar1);
        return 0x200d6d70;
      }
      piVar4 = piVar4 + 3;
    }
    func_0x0c06b0e8(3,0x2c754eae,0x2c69dc67,0x2c7581bf);
  }
  else {
    func_0x0c06b0e8(3,0x2c756663,0x2c69dc67,0x2c7581bf,param_3);
  }
  return 0;
}


