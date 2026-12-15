// FUN_0c5a87fc @ 0xc5a87fc  (thumb)

void FUN_0c5a87fc(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0x68);
  piVar2 = (int *)*piVar1;
  piVar4 = piVar1;
  if (piVar2 != (int *)0x0) {
    do {
      if ((undefined4 *)piVar2[4] < param_2) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
    if ((piVar4 != piVar1) && ((undefined4 *)piVar4[4] <= param_2)) {
      piVar1 = (int *)piVar4[5];
      if (piVar1 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc37934,0x2cc37010,*(undefined4 *)piVar4[4]);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c5a8842. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_3);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc3791c,0x2cc37010,**(undefined4 **)(param_1 + 0x78));
  return;
}


