// FUN_0c381fc4 @ 0xc381fc4  (thumb)

void FUN_0c381fc4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_4 + 0x7c);
  if (uVar2 != 0) {
    uVar3 = uVar2 - 1;
    if ((uVar2 & uVar3) == 0) {
      uVar4 = param_3 & uVar3;
    }
    else {
      uVar4 = param_3;
      if (uVar2 <= param_3) {
        uVar4 = param_3 - uVar2 * (param_3 / uVar2);
      }
    }
    piVar1 = *(int **)(*(int *)(param_4 + 0x78) + uVar4 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar2 & uVar3) == 0) {
        do {
          if (param_3 == piVar1[1]) {
            if (*(ushort *)(piVar1 + 2) == param_3) goto LAB_0c382010;
          }
          else if (uVar4 != (uVar3 & piVar1[1])) {
            return;
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        do {
          uVar3 = piVar1[1];
          if (param_3 == uVar3) {
            if (*(ushort *)(piVar1 + 2) == param_3) {
LAB_0c382010:
              if ((code *)piVar1[4] == (code *)0x0) {
                return;
              }
                    /* WARNING: Could not recover jumptable at 0x0c38201a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)piVar1[4])();
              return;
            }
          }
          else {
            if (uVar2 <= uVar3) {
              uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
            }
            if (uVar4 != uVar3) {
              return;
            }
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
    }
  }
  return;
}


