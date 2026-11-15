// FUN_0c8b1a48 @ 0xc8b1a48  (FUN_0c3a2658)

void FUN_0c8b1a48(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if ((*(char *)(param_1 + 0x25a) != '\0') && (uVar1 = func_0x0c4c8210(param_2), uRam2013d27c != 0))
  {
    uVar2 = uRam2013d27c - 1;
    if ((uRam2013d27c & uVar2) == 0) {
      uVar4 = uVar1 & uVar2;
    }
    else {
      uVar4 = uVar1;
      if (uRam2013d27c <= uVar1) {
        uVar4 = uVar1 - uRam2013d27c * (uVar1 / uRam2013d27c);
      }
    }
    piVar3 = *(int **)(iRam2013d278 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam2013d27c & uVar2) == 0) {
        do {
          if (uVar1 == piVar3[1]) {
            if (*(ushort *)(piVar3 + 2) == uVar1) goto LAB_0c8b1ab0;
          }
          else if ((uVar2 & piVar3[1]) != uVar4) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar3[1];
          if (uVar2 == uVar1) {
            if (*(ushort *)(piVar3 + 2) == uVar1) goto LAB_0c8b1ab0;
          }
          else {
            if (uRam2013d27c <= uVar2) {
              uVar2 = uVar2 - uRam2013d27c * (uVar2 / uRam2013d27c);
            }
            if (uVar2 != uVar4) break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
LAB_0c8b1ac6:
  func_0x0c8c7964(param_1,param_2);
  return;
LAB_0c8b1ab0:
  (*(code *)piVar3[3])(param_1,param_2);
  if (((uVar1 - 0xb & 0xffff) < 2) || (uVar1 == 9)) {
    func_0x0c4c8458(param_2);
    return;
  }
  goto LAB_0c8b1ac6;
}


