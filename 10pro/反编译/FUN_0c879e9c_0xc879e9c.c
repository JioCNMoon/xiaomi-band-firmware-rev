// FUN_0c879e9c @ 0xc879e9c  (thumb)

undefined4 FUN_0c879e9c(int param_1,undefined4 param_2)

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
      uVar5 = uVar6 & 0x4000;
      iVar2 = uVar5 << 2;
    }
    else if (uVar4 < 0x4001) {
      uVar5 = 0x4000 - uVar4 * (0x4000 / uVar4);
      iVar2 = uVar5 * 4;
    }
    else {
      iVar2 = 0x10000;
      uVar5 = 0x4000;
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0xe4) + iVar2);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uVar4 & uVar6) == 0) {
        do {
          if (piVar3[1] == 0x4000) {
            if (piVar3[2] == 0x4000) {
LAB_0c879ef4:
              uVar1 = FUN_0c879cd8(param_1,piVar3 + 3,param_2);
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
        if (uVar6 == 0x4000) goto LAB_0c879eec;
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
            if (uVar6 != 0x4000) break;
LAB_0c879eec:
            if (piVar3[2] == 0x4000) goto LAB_0c879ef4;
          }
        }
      }
    }
  }
  return 1;
}


