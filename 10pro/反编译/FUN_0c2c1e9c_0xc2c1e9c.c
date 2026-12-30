// FUN_0c2c1e9c @ 0xc2c1e9c  (thumb)

undefined4 FUN_0c2c1e9c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0c2bb770(0x2cb4e9bc,param_1,&UNK_0c37e77d,&UNK_0c37e7cd,0,0,0);
  if (iVar1 == 0) {
    func_0x0c4c8980(param_1,0,0x60);
    param_1[1] = 1;
  }
  else {
    *(undefined4 *)(iVar1 + 0xa0) = 0x8000;
    *(uint *)(iVar1 + 0xa4) = *(uint *)(iVar1 + 0xa4) | 0x100000;
    *(undefined4 *)(iVar1 + 0x2d8) = 0x2000;
    FUN_0c2c2174(iVar1,0,0);
    iStack_20 = iVar1;
    func_0x0c4c8980(param_1,0,0x60);
    param_1[1] = 1;
    iStack_1c = G8d(iVar1);
    if (iStack_1c != 0) {
      piVar2 = (int *)FUN_0c2bea58(iVar1,0x18);
      if (piVar2 != (int *)0x0) {
        piVar2[2] = 0;
        *piVar2 = iVar1;
        piVar2[1] = iStack_1c;
        piVar2[3] = 0;
        piVar2[4] = 0;
        piVar2[5] = 0;
        *param_1 = piVar2;
        return 1;
      }
      FUN_0c2bb86c(iVar1,&iStack_1c);
    }
    FUN_0c2c1d88(&iStack_20,0);
  }
  uVar3 = FUN_0c2bde3c(param_1,0x2cb4f750);
  return uVar3;
}


