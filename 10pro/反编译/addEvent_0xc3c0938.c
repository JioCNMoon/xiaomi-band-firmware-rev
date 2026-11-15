// addEvent @ 0xc3c0938  (FUN_0c3a2658)

void addEvent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  func_0x0c130d20(3,0x2cb7b534,0x2cb794c0,param_4,param_4);
  iVar2 = *(int *)(param_1 + 0x58);
  if (*(ushort *)(iVar2 + 0x10e) != 0) {
    *(short *)(iVar2 + 0x110) =
         (short)(*(int *)(iVar2 + 0xe0) / (int)(uint)*(ushort *)(iVar2 + 0x10e));
    iVar2 = *(int *)(param_1 + 0x58);
  }
  if (*(int *)(iVar2 + 0xe4) == 0) {
    func_0x0c130d20(3,0x2cb7b558,0x2cb794c0,iVar2,param_4);
  }
  else {
    *(undefined4 *)(iVar2 + 0xe4) = 0;
  }
  piVar1 = (int *)func_0x0c39d68c();
  if (*piVar1 != 1) {
    piVar1 = (int *)func_0x0c39d68c();
    if (*piVar1 != 2) {
      return;
    }
    func_0x0c2297a0(*(undefined4 *)(*(int *)(param_1 + 0x58) + 200),*(int *)(param_1 + 0x58) + 0xf0,
                    uRam2cd113c8);
    func_0x0c3c07a4(param_1);
    return;
  }
  func_0x0c2297a0(*(undefined4 *)(*(int *)(param_1 + 0x58) + 200),*(int *)(param_1 + 0x58) + 0xf0,
                  uRam2cd113c8);
  return;
}


