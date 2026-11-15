// get_scr_act @ 0xc7ef910  (FUN_0c3a2658)

void get_scr_act(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x12);
  if (uVar2 == 0) {
LAB_0c7ef990:
    func_0x0c138ff8(*(undefined4 *)(param_1 + 0xc));
    return;
  }
  uVar4 = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  do {
    while (((int)(uint)*(ushort *)(iVar1 + uVar4 * 8) >> 0xc == 5 &&
           (piVar3 = *(int **)(iVar1 + uVar4 * 8 + 4), piVar3 != (int *)0x0))) {
      if (*piVar3 == 0) {
        func_0x0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc98174,0x2cc98148,0x2cb343d8,0x2cc967c4);
        param_1 = func_0x0c124180(0x2cc981b4,0x60,0);
        goto LAB_0c7ef990;
      }
      iVar1 = *piVar3 + -1;
      *piVar3 = iVar1;
      if (iVar1 < 1) {
        func_0x0c138ff8(piVar3);
      }
      uVar2 = (uint)*(ushort *)(param_1 + 0x12);
      uVar4 = uVar4 + 1;
      iVar1 = *(int *)(param_1 + 0xc);
      if (uVar2 <= (uVar4 & 0xffff)) goto LAB_0c7ef958;
    }
    uVar4 = uVar4 + 1;
  } while ((uVar4 & 0xffff) < uVar2);
LAB_0c7ef958:
  func_0x0c138ff8();
  return;
}


