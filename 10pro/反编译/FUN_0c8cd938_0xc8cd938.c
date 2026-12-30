// FUN_0c8cd938 @ 0xc8cd938  (thumb)

void FUN_0c8cd938(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uStack_48;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [28];
  
  uVar4 = param_1[0x15];
  if (uVar4 != 0) {
    uVar2 = uVar4 - 1;
    if ((uVar4 & uVar2) == 0) {
      uVar5 = uVar2 & 0xf1b95838;
      iVar1 = uVar5 << 2;
    }
    else {
      uVar5 = 0xf1b95838;
      if (uVar4 < 0xf1b95839) {
        uVar5 = 0xf1b95838 - uVar4 * (0xf1b95838 / uVar4);
        iVar1 = uVar5 * 4;
      }
      else {
        iVar1 = -0x391a9f20;
      }
    }
    if ((*(int **)(param_1[0x14] + iVar1) != (int *)0x0) &&
       (piVar3 = (int *)**(int **)(param_1[0x14] + iVar1), piVar3 != (int *)0x0)) {
      if ((uVar4 & uVar2) == 0) {
        do {
          if (piVar3[1] == 0xf1b95838) {
            if (piVar3[2] == 0x20 && piVar3[3] == 0) goto LAB_0c8cd998;
          }
          else if (uVar5 != (uVar2 & piVar3[1])) {
            return;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar3[1];
          if (uVar2 == 0xf1b95838) {
            if (piVar3[2] == 0x20 && piVar3[3] == 0) {
LAB_0c8cd998:
              func_0x0ca01130(param_2);
              FUN_0c8cd700(param_1,auStack_34,param_2);
              (**(code **)(*param_1 + 0x174))(param_1,auStack_34);
              uStack_48 = 0x20;
              uStack_3c = 0;
              puStack_40 = auStack_34;
              (*(code *)piVar3[6])(param_1,&uStack_48);
              return;
            }
          }
          else {
            if (uVar4 <= uVar2) {
              uVar2 = uVar2 - uVar4 * (uVar2 / uVar4);
            }
            if (uVar2 != uVar5) {
              return;
            }
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
  return;
}


