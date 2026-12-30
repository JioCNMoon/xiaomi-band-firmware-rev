// Gzh @ 0xc0a6e00  (thumb)

void Gzh(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1[1] != 0) || (param_1[2] != 0)) {
    piVar1 = (int *)FUN_0c0a9e18(0x20103228);
    while (piVar1 != (int *)0x0) {
      while (param_1 != piVar1) {
        if (piVar1[0xd] < 0) {
          if ((-1 < (int)((uint)*(byte *)((int)piVar1 + 0x4e) << 0x1f)) || (*piVar1 != *param_1))
          break;
        }
        else if (*piVar1 != *param_1) break;
        if ((piVar1[1] == 0) || (piVar1[1] != param_1[1])) break;
        FUN_0c0a9ce8(0x20103228);
        if ((code *)piVar1[5] != (code *)0x0) {
          (*(code *)piVar1[5])(piVar1);
        }
        FUN_0c0adae4(piVar1);
        uRam20103220 = 1;
        iVar2 = FUN_0c0a9e18(0x20103228);
        if (iVar2 == 0) {
          FUN_0c0ad508(uRam20103224);
        }
        else {
          FUN_0c0ad51c(uRam20103224);
        }
        piVar1 = (int *)FUN_0c0a9e18(0x20103228);
        if (piVar1 == (int *)0x0) {
          return;
        }
      }
      piVar1 = (int *)FUN_0c0a9e38(0x20103228);
    }
  }
  return;
}


