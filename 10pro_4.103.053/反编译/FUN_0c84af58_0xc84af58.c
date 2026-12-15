// FUN_0c84af58 @ 0xc84af58  (thumb)

void FUN_0c84af58(void)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  
  if ((((piRam201164d0 != (int *)0x0) && (*piRam201164d0 != 0)) &&
      (*(int *)(*piRam201164d0 + 4) != 0)) && ((char)piRam201164d0[9] == '\0')) {
    (**(code **)(piRam201164d0[1] + 0x14))();
    piVar3 = piRam201164d0;
    piVar1 = piRam201164d0 + 0xb;
    piRam201164d0[2] = *piVar1;
    if (*piVar1 != 0) {
FUN_0c8497cc:
      func_0x0c597748(*(undefined4 *)(*piVar3 + 4));
      piVar1 = piRam201164d0;
      *(undefined4 *)(*piRam201164d0 + 4) = 0;
      FUN_0c909258(*(undefined4 *)(*piVar1 + 8));
      FUN_0c84a78c(*(undefined4 *)(*piRam201164d0 + 8));
      FUN_0c8948c8(*(undefined4 *)*piRam201164d0);
      func_0x0c5974f0(*(undefined4 *)*piRam201164d0);
      FUN_0c844f10();
      FUN_0c846be8();
      FUN_0c846508();
      if ((cRam200ea2a8 != '\0') && (pcRam200ea2ac != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c8497e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam200ea2ac)();
        return;
      }
      return;
    }
    pcVar2 = (char *)piVar3[0xc];
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      piVar3[2] = *(int *)(pcVar2 + 4);
      FUN_0ca4ef40(6,0,0x2ccbbe68,0x2ccbb310,0x2cdefb08);
      piVar3 = piRam201164d0;
      if (piRam201164d0[2] != 0) goto FUN_0c8497cc;
    }
  }
  return;
}


