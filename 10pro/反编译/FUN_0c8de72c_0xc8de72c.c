// FUN_0c8de72c @ 0xc8de72c  (thumb)

void FUN_0c8de72c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  uVar3 = *(uint *)(param_1 + 0x218);
  if (uVar3 != 0) {
    uVar6 = uVar3 - 1;
    if ((uVar3 & uVar6) == 0) {
      uVar1 = uVar6 & 0xb1;
      iVar4 = uVar1 << 2;
LAB_0c8de74c:
      piVar5 = *(int **)(*(int *)(param_1 + 0x214) + iVar4);
    }
    else {
      if (0xb1 < uVar3) {
        iVar4 = 0x2c4;
        uVar1 = 0xb1;
        goto LAB_0c8de74c;
      }
      uVar1 = 0xb1 - uVar3 * (0xb1 / uVar3);
      piVar5 = *(int **)(*(int *)(param_1 + 0x214) + uVar1 * 4);
    }
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      if ((uVar3 & uVar6) == 0) {
        do {
          if (piVar5[1] == 0xb1) {
            if (piVar5[2] == 0xb1) goto LAB_0c8de78e;
          }
          else if (uVar1 != (uVar6 & piVar5[1])) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        uVar6 = piVar5[1];
        if (uVar6 == 0xb1) goto LAB_0c8de784;
        while( true ) {
          if (uVar3 <= uVar6) {
            uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
          }
          if (uVar1 != uVar6) break;
          while( true ) {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_0c8de820;
            uVar6 = piVar5[1];
            if (uVar6 != 0xb1) break;
LAB_0c8de784:
            if (piVar5[2] == 0xb1) goto LAB_0c8de78e;
          }
        }
      }
    }
  }
LAB_0c8de820:
  uVar2 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,1);
  FUN_0c8ceae8(param_1,0xb1,uVar2,0);
  uVar3 = *(uint *)(param_1 + 0x218);
joined_r0x0c8de7a0:
  if (uVar3 != 0) {
    uVar6 = uVar3 - 1;
    if ((uVar3 & uVar6) == 0) {
      uVar1 = uVar6 & 0x46;
      iVar4 = uVar1 << 2;
    }
    else if (uVar3 < 0x47) {
      uVar1 = 0x46 - uVar3 * (0x46 / uVar3);
      iVar4 = uVar1 * 4;
    }
    else {
      iVar4 = 0x118;
      uVar1 = 0x46;
    }
    piVar5 = *(int **)(*(int *)(param_1 + 0x214) + iVar4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      if ((uVar3 & uVar6) == 0) {
        do {
          if (piVar5[1] == 0x46) {
            if (piVar5[2] == 0x46) {
LAB_0c8de7f0:
              FUN_0c8ceae8(param_1,0x46,piVar5[4],(char)piVar5[3]);
              return;
            }
          }
          else if (uVar1 != (uVar6 & piVar5[1])) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        uVar6 = piVar5[1];
        if (uVar6 == 0x46) goto LAB_0c8de7e6;
        while( true ) {
          if (uVar3 <= uVar6) {
            uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
          }
          if (uVar1 != uVar6) break;
          while( true ) {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_0c8de840;
            uVar6 = piVar5[1];
            if (uVar6 != 0x46) break;
LAB_0c8de7e6:
            if (piVar5[2] == 0x46) goto LAB_0c8de7f0;
          }
        }
      }
    }
  }
LAB_0c8de840:
  uVar2 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,2);
  FUN_0c8ceae8(param_1,0x46,uVar2,0);
  return;
LAB_0c8de78e:
  FUN_0c8ceae8(param_1,0xb1,piVar5[4],(char)piVar5[3]);
  uVar3 = *(uint *)(param_1 + 0x218);
  goto joined_r0x0c8de7a0;
}


