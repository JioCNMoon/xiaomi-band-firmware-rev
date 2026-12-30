// FUN_0c2ca9b4 @ 0xc2ca9b4  (thumb)

void FUN_0c2ca9b4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int *piVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  if (param_1 == 0) {
    FUN_0c2be718();
  }
  else {
    FUN_0c2bea8c();
    *(int *)(unaff_r8 + 0x100) = param_1;
    *(uint *)(unaff_r8 + 0xf4) = *(uint *)(unaff_r8 + 0xf4) | 0x20;
    piVar4 = (int *)(param_1 + *(int *)(unaff_r8 + 0x104) * 0x10);
    do {
      while ((*unaff_r4 == 0 || (unaff_r4[2] == 0))) {
        FUN_0c2be5c4();
        unaff_r6 = unaff_r6 + -1;
        if (unaff_r6 == 0) {
          return;
        }
      }
      *(char *)(piVar4 + 1) = (char)unaff_r4[1];
      iVar1 = func_0x0c4c85b0();
      iVar2 = FUN_0c2be940();
      *piVar4 = iVar2;
      if (iVar2 == 0) {
LAB_0c2caa74:
        if (unaff_r6 < 1) {
          return;
        }
        FUN_0c2be718();
        return;
      }
      func_0x0c4c8db0(iVar2,*unaff_r4,iVar1 + 1);
      iVar1 = FUN_0c2be960();
      piVar4[2] = iVar1;
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_r7 + 4) = 0;
        FUN_0c2bea8c();
        *piVar4 = *(int *)(unaff_r7 + 4);
        goto LAB_0c2caa74;
      }
      iVar2 = unaff_r4[2];
      iVar3 = unaff_r4[3];
      piVar4[3] = iVar3;
      func_0x0c4c8db0(iVar1,iVar2,iVar3 * 10);
      unaff_r6 = unaff_r6 + -1;
      *(uint *)(unaff_r8 + 8) = *(uint *)(unaff_r8 + 8) | 0x2000;
      *(int *)(unaff_r8 + 0x104) = *(int *)(unaff_r8 + 0x104) + 1;
      piVar4 = piVar4 + 4;
      unaff_r4 = unaff_r4 + 4;
    } while (unaff_r6 != 0);
  }
  return;
}


