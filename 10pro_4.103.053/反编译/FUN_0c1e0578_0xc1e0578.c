// FUN_0c1e0578 @ 0xc1e0578  (thumb)

void FUN_0c1e0578(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_160 [328];
  
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbcdd34,0x2cbcb8a4,0x2cbcd8d8,0x2cd788e4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcdd54,0x2cbcb8a4,0x2cbcd8d8,0x2cd788e4,piVar3,piVar3[10],(char)piVar3[0x1f],
               (char)piVar3[200],(char)piVar3[0x170],piVar3[8],piVar3[9]);
  if ((char)piVar3[200] != '\0') {
    piVar3[0x16f] = 5;
    *(undefined1 *)(piVar3 + 0x170) = 1;
    return;
  }
  iVar4 = piVar3[10];
  func_0x0c596e18(auStack_160,0,0x148);
  FUN_0c2800d0(0,auStack_160,iVar4,0);
  FUN_0c27f214(auStack_160);
  uVar1 = FUN_0c1d9534();
  FUN_0c27ffe0(uVar1,auStack_160,piVar3[10],0);
  FUN_0c27f214(auStack_160);
  if (piVar3[8] != 0) {
    if ((*(byte *)(piVar3 + 7) >> 4 != 2) || ((*(byte *)(piVar3 + 7) & 0xf) != 0xf)) {
      FUN_0c1dfca0(piVar3,2);
    }
  }
  if (0 < piVar3[0x16a]) {
    iVar4 = 0;
    piVar2 = piVar3;
    do {
      FUN_0caaf5fc(piVar2[0xca]);
      piVar2[0xca] = 0;
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar4 < piVar3[0x16a]);
  }
  piVar3[0x16a] = 0;
  piVar3[0x16b] = 0;
  if (piVar3[2] != 0) {
    FUN_0c278508(piVar3[2],0xc1df329);
    piVar3[2] = 0;
  }
  if (piVar3[0x16e] != 0) {
    FUN_0c278508(piVar3[0x16e],0xc1df329);
  }
  piVar2 = (int *)piVar3[1];
  *(int **)(*piVar3 + 4) = piVar2;
  *piVar2 = *piVar3;
  FUN_0ca57f88(piVar3);
  FUN_0c1e904c();
  return;
}


