// FUN_0c8c7710 @ 0xc8c7710  (thumb)

void FUN_0c8c7710(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = param_1[0x15];
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    uVar4 = 0x2ac9f3c7;
    if ((uVar3 & uVar5) == 0) {
      uVar4 = uVar5 & 0x2ac9f3c7;
      iVar1 = uVar4 << 2;
    }
    else if (uVar3 < 0x2ac9f3c8) {
      uVar4 = 0x2ac9f3c7 - uVar3 * (0x2ac9f3c7 / uVar3);
      iVar1 = uVar4 * 4;
    }
    else {
      iVar1 = -0x54d830e4;
    }
    if ((*(int **)(param_1[0x14] + iVar1) != (int *)0x0) &&
       (piVar2 = (int *)**(int **)(param_1[0x14] + iVar1), piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (piVar2[1] == 0x2ac9f3c7) {
            if (piVar2[2] == 0x40 && piVar2[3] == 0) goto LAB_0c8c777a;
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
          if (uVar5 == 0x2ac9f3c7) {
            if (piVar2[2] == 0x40 && piVar2[3] == 0) {
LAB_0c8c777a:
              func_0x0ca01130(param_2);
              iVar1 = func_0x0ca00f78();
              if (iVar1 == 0) {
                return;
              }
              uStack_20 = func_0x0ca013a0();
              if (*(code **)(*param_1 + 0x178) != (code *)&UNK_0c984579) {
                (**(code **)(*param_1 + 0x178))(param_1,uStack_20);
              }
              uStack_28 = 0x40;
              uStack_1c = 0;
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


