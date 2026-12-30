// FUN_0c879014 @ 0xc879014  (thumb)

undefined4 FUN_0c879014(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = *(uint *)(param_1 + 0xe8);
  if (uVar4 != 0) {
    uVar6 = uVar4 - 1;
    if ((uVar4 & uVar6) == 0) {
      uVar5 = uVar6 & 0x100;
      iVar2 = uVar5 << 2;
    }
    else if (uVar4 < 0x101) {
      uVar5 = 0x100 - uVar4 * (0x100 / uVar4);
      iVar2 = uVar5 * 4;
    }
    else {
      iVar2 = 0x400;
      uVar5 = 0x100;
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0xe4) + iVar2);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uVar4 & uVar6) == 0) {
        do {
          if (piVar3[1] == 0x100) {
            if (piVar3[2] == 0x100) {
LAB_0c87906c:
              uVar1 = FUN_0c878e48(param_1,piVar3 + 3,param_2);
              return uVar1;
            }
          }
          else if (uVar5 != (uVar6 & piVar3[1])) {
            return 1;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar6 = piVar3[1];
        if (uVar6 == 0x100) goto LAB_0c879064;
        while( true ) {
          if (uVar4 <= uVar6) {
            uVar6 = uVar6 - uVar4 * (uVar6 / uVar4);
          }
          if (uVar5 != uVar6) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar6 = piVar3[1];
            if (uVar6 != 0x100) break;
LAB_0c879064:
            if (piVar3[2] == 0x100) goto LAB_0c87906c;
          }
        }
      }
    }
  }
  return 1;
}


