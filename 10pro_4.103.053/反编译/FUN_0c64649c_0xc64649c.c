// FUN_0c64649c @ 0xc64649c  (thumb)

/* WARNING: Possible PIC construction at 0x0c646608: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6465e2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c64660c) */
/* WARNING: Removing unreachable block (ram,0x0c6465e6) */

void FUN_0c64649c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((((*(ushort *)(param_1 + 8) - 0xd < 2) || (*(ushort *)(param_1 + 8) == 9)) &&
      (piVar1 = (int *)func_0x0c597408(param_1), piVar1 != (int *)0x0)) &&
     ((iVar2 = piVar1[1], iVar2 != 0 &&
      (iVar3 = *(int *)(iVar2 + 0x1c), iVar3 + 0x150 < 0 == SCARRY4(iVar3,0x150))))) {
    if (*(short *)(param_1 + 8) == 0xd) {
      if (iVar3 == 0) {
        iVar2 = func_0x0c596490(iVar2,1);
        if ((iVar2 == 0) || (iVar2 = func_0x0c596490(piVar1[0xb],1), iVar2 != 0)) {
          if (piVar1[10] != 0) {
            FUN_0c88ebc8();
            piVar1[10] = 0;
          }
          *(undefined1 *)((int)piVar1 + 9) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c6465c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar1 + 0x70))(*piVar1,0x2cc52630);
          return;
        }
        func_0x0c5964b8(piVar1[1],1);
        iVar2 = piVar1[0xb];
      }
      else {
        if (iVar3 != -0x150) {
          return;
        }
        iVar2 = FUN_0c647540();
        if (iVar2 != 0) {
          __ci___3(0);
        }
        iVar2 = FUN_0c20010c();
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc52c7c,0x2cc3f158);
        }
        else {
          FUN_0c1ffa50(iVar2,0x2cbf7e58,0);
          (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52ca4,iVar2);
          FUN_0c1feff0(iVar2);
        }
        if (((piVar1[1] == 0) || (iVar2 = func_0x0c596490(piVar1[1],1), iVar2 == 0)) ||
           (iVar2 = func_0x0c596490(piVar1[0xb],1), iVar2 != 0)) {
          if (piVar1[10] != 0) {
            FUN_0c88ebc8();
            piVar1[10] = 0;
          }
          *(undefined1 *)((int)piVar1 + 9) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c64659a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar1 + 0x74))();
          return;
        }
        func_0x0c5964b8(piVar1[1],1);
        iVar2 = piVar1[0xb];
      }
SUB_0c596cf0:
      (*(code *)0x1c029299)(iVar2,1);
      return;
    }
    if ((*(short *)(param_1 + 8) == 9) && ((iVar3 == 0 || (iVar3 == -0x150)))) {
      if (piVar1[10] != 0) {
        FUN_0c88ebc8(piVar1[10]);
        iVar2 = piVar1[1];
        piVar1[10] = 0;
      }
      iVar2 = FUN_0c88eb6c(iVar2,0xf);
      piVar1[10] = iVar2;
      if (piVar1[0xb] == 0) {
        FUN_0c88ebc8(iVar2,iVar2);
        piVar1[10] = 0;
      }
      else {
        func_0x0c5963e8(piVar1[0xb]);
        if (((piVar1[1] != 0) && (piVar1[10] != 0)) &&
           ((iVar2 = func_0x0c596490(piVar1[1],1), iVar2 == 0 &&
            (iVar2 = func_0x0c596490(piVar1[0xb],1), iVar2 != 0)))) {
          func_0x0c5964b8(piVar1[0xb],1);
          iVar2 = piVar1[1];
          goto SUB_0c596cf0;
        }
      }
    }
  }
  return;
}


