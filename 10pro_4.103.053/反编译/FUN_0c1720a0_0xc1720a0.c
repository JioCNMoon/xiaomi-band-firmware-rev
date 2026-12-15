// FUN_0c1720a0 @ 0xc1720a0  (thumb)

void FUN_0c1720a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1[1] != 0) || (param_1[2] != 0)) {
    piVar1 = (int *)FUN_0c175b60(0x201013c0);
    while (piVar1 != (int *)0x0) {
      while (param_1 != piVar1) {
        if (piVar1[0xe] < 0) {
          if ((-1 < (int)((uint)*(byte *)(piVar1 + 0x19) << 0x1f)) || (*piVar1 != *param_1)) break;
        }
        else if (*piVar1 != *param_1) break;
        if ((piVar1[1] == 0) || (piVar1[1] != param_1[1])) break;
        FUN_0c175a30(0x201013c0);
        if ((code *)piVar1[5] != (code *)0x0) {
          (*(code *)piVar1[5])(piVar1);
        }
        FUN_0c17a334(piVar1);
        uRam201013b8 = 1;
        iVar2 = FUN_0c175b60(0x201013c0);
        if (iVar2 == 0) {
          FUN_0c179284(uRam201013bc);
        }
        else {
          FUN_0c179298(uRam201013bc);
        }
        piVar1 = (int *)FUN_0c175b60(0x201013c0);
        if (piVar1 == (int *)0x0) {
          return;
        }
      }
      piVar1 = (int *)FUN_0c175b80(0x201013c0);
    }
  }
  return;
}


