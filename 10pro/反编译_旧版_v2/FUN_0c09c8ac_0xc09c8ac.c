// FUN_0c09c8ac @ 0xc09c8ac  (FUN_0c3a2658)

void FUN_0c09c8ac(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x244);
    if (piVar2 != (int *)0x0) {
      if (piVar2[0x25] != 0) {
        func_0x0c0ad4e8();
        piVar2[0x25] = 0;
      }
      if (0 < *piVar2) {
        func_0x0c0c7c10(piVar2 + 1,0x1c04f221);
      }
      *(undefined4 *)(iVar1 + 0x244) = 0;
    }
    *(int *)(iVar1 + 0x248) = *(int *)(iVar1 + 0x248) + -1;
    if (0 < *(int *)(iVar1 + 0x11c)) {
      func_0x0c0c7c10(iVar1 + 0x120,0x1c04f1e1);
    }
    func_0x0c0a9fa0(4,0x2cb3794c,0x1cd,0x2cce15fc,0x2cb37990);
    if (0 < *(int *)(iVar1 + 0x1b0)) {
      func_0x0c0c7c10(iVar1 + 0x1b4,0x1c04f1e1);
    }
    func_0x0c0a9fa0(4,0x2cb3794c,0x20a,0x2cce15c8,0x2cb37990);
    if (0 < *(int *)(iVar1 + 0x88)) {
      func_0x0c0c7c10(iVar1 + 0x90,0x1c04f1e1);
    }
    func_0x0c0a9fa0(4,0x2cb3794c,400,0x2cce15b0,0x2cb37990);
    func_0x0c0ad5ec(0);
    func_0x0c0c7c10(iVar1,0x1c04f1e1);
    func_0x0c0a9fa0(4,0x2cb3794c,0x107,0x2cce1594,0x2cb37990);
    *param_1 = 0;
    func_0x0c0a9fa0(4,0x2cb3794c,0x96,0x2cce1618,0x2cb37990);
  }
  return;
}


