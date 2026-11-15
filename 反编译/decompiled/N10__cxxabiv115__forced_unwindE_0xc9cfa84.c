/* N10__cxxabiv115__forced_unwindE @ 0xc9cfa84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int N10__cxxabiv115__forced_unwindE(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r6 + 4) = param_1;
  if (param_1 == 0) {
    func_0x0c130d74(3,_DAT_0c9cfac8,_DAT_0c9cfab8,_DAT_0c9cfac4);
  }
  else {
    iVar2 = func_0x0c9d04e8(param_1,0);
    if (iVar2 != 0) {
      bVar1 = *(byte *)(unaff_r7 + 7);
      piVar3 = (int *)func_0x0c406220(0x14);
      if (piVar3 != (int *)0x0) {
        piVar3[2] = unaff_r4;
        piVar3[4] = iVar2;
        iVar5 = unaff_r6 + (uint)bVar1 * 8;
        piVar3[3] = 1;
        iVar4 = *(int *)(iVar5 + 0xc);
        *piVar3 = unaff_r6 + (bVar1 + 1) * 8;
        piVar3[1] = iVar4;
        **(int **)(iVar5 + 0xc) = (int)piVar3;
        *(int **)(iVar5 + 0xc) = piVar3;
        return iVar2;
      }
      func_0x0c130d74(3,uRam0c9cfad4,_DAT_0c9cfab8,uRam0c9cfad0);
      return iVar2;
    }
  }
  func_0x0c130d74(3,uRam0c9cfacc,_DAT_0c9cfab8,uRam0c9cfab4);
  return 0;
}

