/* cancel @ 0xc23465c */

undefined4 cancel(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r4;
  undefined1 *unaff_r7;
  
  piVar2 = (int *)func_0x0c124610();
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    iVar3 = 5;
  }
  unaff_r4[7] = iVar3;
  func_0x0c129b70(*unaff_r4);
  if (unaff_r4[1] != 0) {
    func_0x0c144f5c(*unaff_r4);
    puVar1 = puRam0c234670;
    if (*unaff_r4 != 0) {
      func_0x0c144e38();
      (*(code *)*puVar1)(*unaff_r4);
    }
    (*(code *)*puVar1)(unaff_r4[3]);
    if (unaff_r4[8] != 0) {
      func_0x0c23e654();
    }
    if (unaff_r4[6] != -1) {
      func_0x0c0f9e9c();
    }
    func_0x0c4c89d4();
    (*(code *)*puVar1)();
    return 0;
  }
  if (unaff_r4[6] != -1) {
    *unaff_r7 = 1;
    iVar3 = func_0x0c13d6a0();
    if (iVar3 < 0) {
      piVar2 = (int *)func_0x0c124610();
      unaff_r4[7] = *piVar2;
    }
  }
  unaff_r4[1] = 1;
  func_0x0c144f5c(*unaff_r4);
  return 0;
}

