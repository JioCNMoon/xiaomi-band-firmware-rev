// FUN_0c1ada68 @ 0xc1ada68  (FUN_0c3a2658)

void FUN_0c1ada68(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    func_0x0c19705c(piVar1 + 0x33);
    ssh(piVar1[0x53]);
    func_0x0c183d9c(piVar1[0x1a]);
    func_0x0c183d9c(piVar1[0x22]);
    func_0x0c183928(piVar1[0x4d]);
    func_0x0c183928(piVar1[0x41]);
    func_0x0c183928(piVar1[0x45]);
    if ((piVar1[3] != 0) && (*piVar1 != 0)) {
      func_0x0c1996f0(piVar1[3],piVar1[2]);
      ssh(piVar1[3]);
    }
    piVar2 = (int *)piVar1[0x54];
    func_0x0c1996f0(piVar1,0x154);
    if (param_1 != piVar1) {
      ssh(piVar1);
    }
    piVar1 = piVar2;
  } while (piVar2 != (int *)0x0);
  return;
}


