// interconnect_state_clear @ 0xc434040  (thumb)

void interconnect_state_clear(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = param_1[0x12];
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
    if ((*(int **)(param_1[0x11] + iVar1) != (int *)0x0) &&
       (piVar2 = (int *)**(int **)(param_1[0x11] + iVar1), piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (piVar2[1] == 0x2ac9f3c7) {
            if (piVar2[2] == 0x40 && piVar2[3] == 0) goto LAB_0c4340aa;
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
LAB_0c4340aa:
              func_0x0c597658(param_2);
              iVar1 = func_0x0c597770();
              if (iVar1 == 0) {
                return;
              }
              uStack_20 = func_0x0c5969c8();
              if (*(code **)(*param_1 + 0x188) != (code *)0xc4313ed) {
                (**(code **)(*param_1 + 0x188))(param_1,uStack_20);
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


