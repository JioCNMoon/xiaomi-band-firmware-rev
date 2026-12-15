// FUN_0c7b175c @ 0xc7b175c  (thumb)

void FUN_0c7b175c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = func_0x0c596998();
  if ((iVar2 == 4) && (iVar2 = FUN_0c7b0cb0(), iVar2 != 0)) {
    if ((*(char *)(iVar2 + 0x4e) != '\0') || (*(char *)(iVar2 + 0x48) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c7b17bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar2 + 4) + 0x68))(*(int *)(iVar2 + 4),0x40,1);
      return;
    }
    if (*(char *)(iVar2 + 0x47) == '\0') {
      FUN_0ca4ef40(6,0,0x2cc9b278,0x2cc93848,0x2cde4a60);
      iVar2 = func_0x0c596998(param_1);
      if (iVar2 == 4) {
        piVar1 = (int *)FUN_0c7b0cb0();
        if (piVar1 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde495c);
        }
        else if (*piVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde495c);
        }
        else {
          if (*(char *)((int)piVar1 + 0x45) == '\0') {
            FUN_0ca4ef40(3,0,0x2cc9b128,0x2cc93848,0x2cde495c);
            return;
          }
          if (*(char *)((int)piVar1 + 0x4e) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c7b16cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(piVar1[1] + 0x68))(piVar1[1],0x40,1);
            return;
          }
          FUN_0ca4ef40(6,0,0x2cc9b22c,0x2cc93848,0x2cde495c);
          (**(code **)(piVar1[1] + 0x18))(piVar1[1],0);
          (**(code **)(piVar1[1] + 0xb4))(piVar1[1],1);
          FUN_0c77e1b4(piVar1[8]);
          FUN_0c77e1d8(piVar1[9]);
          FUN_0c77e1b4(piVar1[10]);
          *(undefined1 *)(piVar1 + 0x12) = 1;
        }
        return;
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc9b24c,0x2cc93848,0x2cde4a60);
    }
  }
  return;
}


