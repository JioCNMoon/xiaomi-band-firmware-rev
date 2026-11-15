// FUN_0c7f79b0 @ 0xc7f79b0  (FUN_0c3a2658)

void FUN_0c7f79b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x17c) != 0) {
    uVar5 = func_0x0c8519c0();
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    piVar3 = *(int **)(param_1 + 0x174);
LAB_0c7f79cc:
    if (piVar3 != (int *)(param_1 + 0x178)) {
      func_0x0c7d63f8((int)uVar5,uVar1,piVar3[8],piVar3[9],param_4);
      piVar2 = (int *)piVar3[1];
      uVar1 = extraout_r1;
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar2 = (int *)piVar3[2];
          bVar4 = piVar3 == (int *)*piVar2;
          piVar3 = piVar2;
          if (bVar4) break;
          piVar3 = (int *)piVar2[2];
        } while (piVar2 != (int *)*piVar3);
      }
      else {
        do {
          piVar3 = piVar2;
          piVar2 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
      goto LAB_0c7f79cc;
    }
  }
  return;
}


