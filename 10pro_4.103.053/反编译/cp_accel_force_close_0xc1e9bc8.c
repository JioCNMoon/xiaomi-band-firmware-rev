// cp_accel_force_close @ 0xc1e9bc8  (thumb)

void cp_accel_force_close(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      if (param_1 == *(int *)(piVar3[0xc] + 0xc)) {
        uVar1 = FUN_0c347c5c();
        FUN_0ca4ef40(4,0,0x2cbd0af4,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a824,uVar1);
        uVar1 = FUN_0c1ddcb0(param_2);
        iVar2 = FUN_0c1ec570(param_2);
        if (iVar2 != 0) {
          FUN_0c1dcf58(param_2,uVar1,2);
          FUN_0c1dd1a8(param_2,uVar1,1);
        }
        *(undefined1 *)((int)piVar3 + 9) = 1;
        FUN_0c1e93c0(piVar3 + 4,2);
        if (*(code **)(piVar3[0xc] + 0x74) == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c1e9c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piVar3[0xc] + 0x74))(param_2,2);
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200cef20);
  }
  FUN_0ca4ef40(3,0,0x2cbd0a1c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8d8,param_1);
  FUN_0ca4ef40(3,0,0x2cbd0a40,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a824,param_1);
  return;
}


