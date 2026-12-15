// FUN_0c496808 @ 0xc496808  (thumb)

void FUN_0c496808(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  uVar3 = *(uint *)(param_1 + 0x48);
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    uVar4 = 0xba106fcc;
    if ((uVar3 & uVar5) == 0) {
      uVar4 = uVar5 & 0xba106fcc;
      iVar1 = uVar4 << 2;
    }
    else if (uVar3 < 0xba106fcd) {
      uVar4 = 0xba106fcc - uVar3 * (0xba106fcc / uVar3);
      iVar1 = uVar4 * 4;
    }
    else {
      iVar1 = -0x17be40d0;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x44) + iVar1);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (piVar2[1] == 0xba106fcc) {
            if (piVar2[3] == 1 && piVar2[2] == 0) goto LAB_0c49687a;
          }
          else if (uVar4 != (uVar5 & piVar2[1])) {
            return;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar2[1];
          if (uVar5 == 0xba106fcc) {
            if (piVar2[3] == 1 && piVar2[2] == 0) {
LAB_0c49687a:
              puStack_28 = &uStack_34;
              uStack_30 = 0;
              uStack_2c = 1;
              uStack_24 = 0;
              uStack_34 = param_2;
              (*(code *)piVar2[6])(param_1,&uStack_30);
              return;
            }
          }
          else {
            if (uVar3 <= uVar5) {
              uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
            }
            if (uVar4 != uVar5) {
              return;
            }
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  return;
}


