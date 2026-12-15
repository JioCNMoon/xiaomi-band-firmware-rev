// FUN_0c31f4c0 @ 0xc31f4c0  (thumb)

undefined4 FUN_0c31f4c0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_28 = 0;
  iVar2 = FUN_0c318d38(0x2cbf607c,param_1,0xc31bd7d,0xc31bdcd,0,0);
  if (iVar2 == 0) {
    func_0x0c596e18(param_1,0,0x60);
    param_1[1] = 1;
  }
  else {
    *(undefined4 *)(iVar2 + 0xa0) = 0x8000;
    *(uint *)(iVar2 + 0xa4) = *(uint *)(iVar2 + 0xa4) | 0x100000;
    *(undefined4 *)(iVar2 + 0x2d8) = 0x2000;
    FUN_0c31f7a0(iVar2,0,0);
    iStack_20 = iVar2;
    func_0x0c596e18(param_1,0,0x60);
    param_1[1] = 1;
    iStack_1c = FUN_0c318e10(iVar2);
    if (iStack_1c != 0) {
      piVar3 = (int *)FUN_0c31c068(iVar2,0x18);
      if (piVar3 != (int *)0x0) {
        piVar3[2] = 0;
        *piVar3 = iVar2;
        piVar3[1] = iStack_1c;
        piVar3[3] = 0;
        piVar3[4] = 0;
        piVar3[5] = 0;
        *param_1 = piVar3;
        return 1;
      }
      FUN_0c318e34(iVar2,&iStack_1c);
    }
    FUN_0c31f3a8(&iStack_20,0);
  }
  FUN_0c31b608(param_1 + 8,0x40,0,0x2cbf6e10);
  piVar3 = (int *)*param_1;
  param_1[7] = param_1[7] | 2;
  if ((piVar3 != (int *)0x0) && (piVar3[2] == 0)) {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1e) < 0) {
        iVar1 = *(int *)(iVar2 + 0x8c);
        *(byte *)(piVar3 + 5) = *(byte *)(piVar3 + 5) & 0xfd;
        if (iVar1 != 0) {
          *(undefined4 *)(iVar2 + 0x8c) = 0;
          FUN_0ca47014();
        }
      }
      iStack_28 = *piVar3;
      iStack_24 = piVar3[1];
      iStack_20 = piVar3[2];
      iStack_1c = piVar3[3];
      uVar4 = piVar3[5];
      *param_1 = &iStack_28;
      FUN_0c31c09c(iStack_28,piVar3);
      if ((uVar4 & 1) == 0) {
        FUN_0c31f3a8(&iStack_28,&iStack_24);
      }
      else {
        FUN_0c328b5c();
      }
    }
    *param_1 = 0;
  }
  return 0;
}


