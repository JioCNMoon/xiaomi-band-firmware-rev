// FUN_0c34dfd8 @ 0xc34dfd8  (FUN_0c3a2658)

void FUN_0c34dfd8(uint param_1)

{
  int *piVar1;
  uint extraout_r1;
  uint uVar2;
  short sVar3;
  byte bVar4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r9;
  uint uVar5;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x140) + 0x18);
    (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(*(int *)(param_1 + 0x140) + 4),2,6);
    *(undefined4 *)(param_1 + 0x1a5a) = 0;
    func_0x0c3527cc();
    func_0x0c3513f4();
    func_0x0c34d4c8(param_1);
    if ((*(char *)(param_1 + 0x1a60) != '\0') &&
       (func_0x0c130d20(6,0x2cb6e3b8), *(char *)(param_1 + 0x1a60) != '\0')) {
      func_0x0c34dae0(param_1);
      return;
    }
    return;
  }
  func_0x0c124180(0x2cb6dfdc,0x6c5);
  uVar2 = extraout_r1;
  do {
    bVar4 = (byte)param_1;
    uVar5 = param_1 & 0xff;
    while (bVar4 < 9) {
      bVar4 = (char)uVar5 + 1;
      uVar5 = (uint)bVar4;
    }
    uVar2 = uVar2 - 1 & 0xffff;
  } while (uVar2 != 0);
  (*(code *)*unaff_r5)(1);
  if (pcRam00000000 == (code *)0x0) {
    sVar3 = 3;
    do {
      bVar4 = 0;
      do {
        bVar4 = bVar4 + 1;
      } while (bVar4 < 9);
      sVar3 = sVar3 + -1;
    } while (sVar3 != 0);
  }
  else {
    (*pcRam00000000)(3);
  }
  (*(code *)*unaff_r5)(0);
  (*(code *)*unaff_r9)(&stack0xfffffff4,1);
  (*pcRam20107118)();
  if (pcRam00000000 == (code *)0x0) {
    sVar3 = 4;
    do {
      bVar4 = 0;
      do {
        bVar4 = bVar4 + 1;
      } while (bVar4 < 9);
      sVar3 = sVar3 + -1;
    } while (sVar3 != 0);
  }
  else {
    (*pcRam00000000)(4);
  }
  (*(code *)*unaff_r5)(1);
  if (pcRam00000000 != (code *)0x0) {
    (*pcRam00000000)(3);
    return;
  }
  sVar3 = 3;
  do {
    bVar4 = 0;
    do {
      bVar4 = bVar4 + 1;
    } while (bVar4 < 9);
    sVar3 = sVar3 + -1;
  } while (sVar3 != 0);
  return;
}


