// categories_init @ 0xc43c189  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void categories_init(int *param_1,undefined4 param_2)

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
  
  uVar1 = param_1[0x12];
  if (uVar1 != 0) {
    uVar2 = uVar1 - 1;
    if ((uVar1 & uVar2) == 0) {
      uVar5 = _DAT_0c43c280 & uVar2;
      iVar3 = uVar5 << 2;
    }
    else if (_DAT_0c43c280 < uVar1) {
      iVar3 = _DAT_0c43c284;
      uVar5 = _DAT_0c43c280;
    }
    else {
      uVar5 = _DAT_0c43c280 - uVar1 * (_DAT_0c43c280 / uVar1);
      iVar3 = uVar5 * 4;
    }
    if ((*(int **)(param_1[0x11] + iVar3) != (int *)0x0) &&
       (piVar4 = (int *)**(int **)(param_1[0x11] + iVar3), piVar4 != (int *)0x0)) {
      if ((uVar1 & uVar2) == 0) {
        do {
          if (piVar4[1] == _DAT_0c43c280) {
            if (piVar4[2] == 1 && piVar4[3] == 0) goto LAB_0c43c1f6;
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
          if (uVar2 == _DAT_0c43c280) {
            if (piVar4[2] == 1 && piVar4[3] == 0) {
LAB_0c43c1f6:
              iVar3 = func_0x0c597770();
              if ((iVar3 == 0) || (-1 < (int)((uint)*(byte *)(iVar3 + 0x9d) << 0x1f))) {
                func_0x0c597658(param_2);
                func_0x0c43c064(param_1,auStack_34,param_2);
                (**(code **)(*param_1 + 0x170))(param_1,auStack_34);
                uStack_48 = uRam0c43c278;
                uStack_3c = 0;
                puStack_40 = auStack_34;
                (*(code *)piVar4[6])(param_1,&uStack_48);
                return;
              }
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


