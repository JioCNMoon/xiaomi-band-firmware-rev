//  @ 0xc1dbb58  (thumb)

int * FUN_0c1dbb58(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1[1] != 0) {
    func_0x0c1d8710(*param_1);
  }
  piVar1 = (int *)func_0x0c1d7e00(0x200bf2b0);
  if (piVar1 != (int *)0x0) {
    func_0x0c1ba740(piVar1,param_1,0x4c);
    uVar3 = (uint)bRam200bfbbd;
    if ((undefined4 *)*param_1 == param_1) {
      *piVar1 = (int)piVar1;
    }
    *(byte *)(piVar1 + 0x12) = *(byte *)(piVar1 + 0x12) & 0xfd | (byte)((uVar3 & 1) << 1);
    iVar2 = func_0x0c0e10b8();
    piVar1[0x11] = iVar2;
    *(byte *)(piVar1 + 0x12) = *(byte *)(piVar1 + 0x12) & 0xf7;
    if ((int)((uint)*(byte *)((int)piVar1 + 0x42) << 0x1f) < 0) {
      if ((code *)piVar1[5] != (code *)0x0) {
        iVar2 = (*(code *)piVar1[5])(piVar1);
        piVar1[8] = piVar1[8] + iVar2;
        piVar1[10] = piVar1[10] + iVar2;
      }
      if (((code *)piVar1[1] != (code *)0x0) && (*piVar1 != 0)) {
        (*(code *)piVar1[1])(*piVar1,piVar1[8]);
      }
    }
    func_0x0c1d86d8();
  }
  return piVar1;
}


