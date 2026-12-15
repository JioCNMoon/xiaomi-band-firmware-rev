// FUN_0c381fac @ 0xc381fac  (thumb)

void FUN_0c381fac(int param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_2 != (ushort *)0x0) && (param_3 != 0)) {
    uVar1 = (uint)*param_2;
    if (0x7e < uVar1) {
      uVar3 = *(uint *)(param_1 + 0x7c);
      if (uVar3 == 0) {
        return;
      }
      uVar4 = uVar3 - 1;
      if ((uVar3 & uVar4) == 0) {
        uVar5 = uVar1 & uVar4;
      }
      else {
        uVar5 = uVar1;
        if (uVar3 <= uVar1) {
          uVar5 = uVar1 - uVar3 * (uVar1 / uVar3);
        }
      }
      piVar2 = *(int **)(*(int *)(param_1 + 0x78) + uVar5 * 4);
      if (piVar2 == (int *)0x0) {
        return;
      }
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      if ((uVar3 & uVar4) != 0) {
        do {
          uVar4 = piVar2[1];
          if (uVar1 == uVar4) {
            if (*(ushort *)(piVar2 + 2) == uVar1) {
LAB_0c382010:
              if ((code *)piVar2[4] == (code *)0x0) {
                return;
              }
                    /* WARNING: Could not recover jumptable at 0x0c38201a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)piVar2[4])(param_2,param_3);
              return;
            }
          }
          else {
            if (uVar3 <= uVar4) {
              uVar4 = uVar4 - uVar3 * (uVar4 / uVar3);
            }
            if (uVar5 != uVar4) {
              return;
            }
          }
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) {
            return;
          }
        } while( true );
      }
      do {
        if (uVar1 == piVar2[1]) {
          if (*(ushort *)(piVar2 + 2) == uVar1) goto LAB_0c382010;
        }
        else if (uVar5 != (uVar4 & piVar2[1])) {
          return;
        }
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    if (*(code **)(param_1 + 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c381fc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 4))();
      return;
    }
  }
  return;
}


