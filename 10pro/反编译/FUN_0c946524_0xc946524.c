// FUN_0c946524 @ 0xc946524  (thumb)

void FUN_0c946524(int param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  puStack_20 = (undefined1 *)&uStack_30;
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    uVar4 = 0x12b46780;
    if ((uVar3 & uVar5) == 0) {
      uVar4 = uVar5 & 0x12b46780;
      iVar1 = uVar4 << 2;
    }
    else if (uVar3 < 0x12b46781) {
      uVar4 = 0x12b46780 - uVar3 * (0x12b46780 / uVar3);
      iVar1 = uVar4 * 4;
    }
    else {
      iVar1 = 0x4ad19e00;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x50) + iVar1);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (piVar2[1] == 0x12b46780) {
            if (piVar2[2] == 0x1000000 && piVar2[3] == 0) goto LAB_0c94658a;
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
          if (uVar5 == 0x12b46780) {
            if (piVar2[2] == 0x1000000 && piVar2[3] == 0) {
LAB_0c94658a:
              uStack_30 = *(undefined4 *)(param_1 + 0x268);
              uStack_28 = 0x1000000;
              uStack_24 = 0;
              uStack_1c = 0;
              uStack_2c = param_2;
              (*(code *)piVar2[6])(param_1,&uStack_28);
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


