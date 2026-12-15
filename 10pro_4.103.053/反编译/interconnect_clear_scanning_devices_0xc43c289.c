// interconnect_clear_scanning_devices @ 0xc43c289  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void interconnect_clear_scanning_devices(int *param_1,undefined4 param_2)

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
  
  uVar4 = param_1[0x12];
  if (uVar4 != 0) {
    uVar2 = uVar4 - 1;
    if ((uVar4 & uVar2) == 0) {
      iVar1 = (uVar2 & _DAT_0c43c370) << 2;
      uVar5 = uVar2 & _DAT_0c43c370;
    }
    else if (_DAT_0c43c370 < uVar4) {
      iVar1 = _DAT_0c43c374;
      uVar5 = _DAT_0c43c370;
    }
    else {
      uVar5 = _DAT_0c43c370 - uVar4 * (_DAT_0c43c370 / uVar4);
      iVar1 = uVar5 * 4;
    }
    if ((*(int **)(param_1[0x11] + iVar1) != (int *)0x0) &&
       (piVar3 = (int *)**(int **)(param_1[0x11] + iVar1), piVar3 != (int *)0x0)) {
      if ((uVar4 & uVar2) == 0) {
        do {
          if (piVar3[1] == _DAT_0c43c370) {
            if (piVar3[2] == 0x20 && piVar3[3] == 0) goto LAB_0c43c2e8;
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
          if (uVar2 == _DAT_0c43c370) {
            if (piVar3[2] == 0x20 && piVar3[3] == 0) {
LAB_0c43c2e8:
              func_0x0c597658(param_2);
              func_0x0c43c064(param_1,auStack_34,param_2);
              (**(code **)(*param_1 + 0x184))(param_1,auStack_34);
              uStack_48 = uRam0c43c368;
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


