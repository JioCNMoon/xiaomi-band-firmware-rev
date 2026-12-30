// FUN_0c8cd838 @ 0xc8cd838  (thumb)

void FUN_0c8cd838(int *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uStack_48;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [28];
  
  uVar1 = param_1[0x15];
  if (uVar1 != 0) {
    uVar2 = uVar1 - 1;
    uVar5 = 0xc714a0c3;
    if ((uVar1 & uVar2) == 0) {
      uVar5 = uVar2 & 0xc714a0c3;
      iVar3 = uVar5 << 2;
    }
    else if (uVar1 < 0xc714a0c4) {
      uVar5 = 0xc714a0c3 - uVar1 * (0xc714a0c3 / uVar1);
      iVar3 = uVar5 * 4;
    }
    else {
      iVar3 = 0x1c52830c;
    }
    if ((*(int **)(param_1[0x14] + iVar3) != (int *)0x0) &&
       (piVar4 = (int *)**(int **)(param_1[0x14] + iVar3), piVar4 != (int *)0x0)) {
      if ((uVar1 & uVar2) == 0) {
        do {
          if (piVar4[1] == 0xc714a0c3) {
            if (piVar4[2] == 1 && piVar4[3] == 0) goto LAB_0c8cd8a6;
          }
          else if (uVar5 != (uVar2 & piVar4[1])) {
            return;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar4[1];
          if (uVar2 == 0xc714a0c3) {
            if (piVar4[2] == 1 && piVar4[3] == 0) {
LAB_0c8cd8a6:
              iVar3 = func_0x0ca00f78();
              if ((iVar3 != 0) && ((int)((uint)*(byte *)(iVar3 + 0x9d) << 0x1f) < 0)) {
                return;
              }
              func_0x0ca01130(param_2);
              FUN_0c8cd700(param_1,auStack_34,param_2);
              (**(code **)(*param_1 + 0x160))(param_1,auStack_34);
              uStack_48 = 1;
              uStack_3c = 0;
              puStack_40 = auStack_34;
              (*(code *)piVar4[6])(param_1,&uStack_48);
              return;
            }
          }
          else {
            if (uVar1 <= uVar2) {
              uVar2 = uVar2 - uVar1 * (uVar2 / uVar1);
            }
            if (uVar2 != uVar5) {
              return;
            }
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  return;
}


