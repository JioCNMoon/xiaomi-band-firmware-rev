// interconnect_set_device_connect_result @ 0xc43c7ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void interconnect_set_device_connect_result(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 **ppuStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  uVar5 = param_1[0x12];
  if (uVar5 != 0) {
    uVar6 = uVar5 - 1;
    if ((uVar5 & uVar6) == 0) {
      uVar1 = uVar6 & _DAT_0c43c904;
      iVar3 = uVar1 << 2;
    }
    else if (_DAT_0c43c904 < uVar5) {
      uVar1 = _DAT_0c43c904;
      iVar3 = _DAT_0c43c908;
    }
    else {
      uVar1 = _DAT_0c43c904 - uVar5 * (_DAT_0c43c904 / uVar5);
      iVar3 = uVar1 * 4;
    }
    if ((*(int **)(param_1[0x11] + iVar3) != (int *)0x0) &&
       (piVar4 = (int *)**(int **)(param_1[0x11] + iVar3), piVar4 != (int *)0x0)) {
      if ((uVar5 & uVar6) == 0) {
        do {
          if (piVar4[1] == _DAT_0c43c904) {
            if (piVar4[2] == 0x10 && piVar4[3] == 0) goto LAB_0c43c81e;
          }
          else if (uVar1 != (uVar6 & piVar4[1])) {
            return;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          uVar6 = piVar4[1];
          if (uVar6 == _DAT_0c43c904) {
            if (piVar4[2] == 0x10 && piVar4[3] == 0) {
LAB_0c43c81e:
              func_0x0c597658(param_2);
              puVar2 = (undefined4 *)func_0x0c9c1e5c(0x1c);
              puStack_28 = puVar2;
              if (puVar2 == (undefined4 *)0x0) {
                func_0x0c43c064(param_1,0,param_2);
                uStack_24 = 1;
                puStack_30 = puVar2;
                puStack_2c = puVar2;
                (**(code **)(*param_1 + 0x180))(param_1,&puStack_30);
                uStack_40 = 0x10;
                uStack_3c = 0;
                ppuStack_38 = &puStack_30;
                puStack_34 = puVar2;
                (*(code *)piVar4[6])(param_1,&uStack_40);
                return;
              }
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[2] = 0;
              puVar2[3] = 0;
              puVar2[4] = 0;
              puVar2[5] = 0;
              puVar2[6] = 0;
              func_0x0c43c064(param_1,puVar2,param_2);
              uStack_24 = 1;
              puStack_2c = (undefined4 *)0x0;
              puStack_30 = (undefined4 *)0x0;
              (**(code **)(*param_1 + 0x180))(param_1,&puStack_30);
              uStack_40 = 0x10;
              uStack_3c = 0;
              puStack_34 = (undefined4 *)0x0;
              ppuStack_38 = &puStack_30;
              (*(code *)piVar4[6])(param_1,&uStack_40);
              func_0x0c9c1eac(puVar2,0x1c);
              return;
            }
          }
          else {
            if (uVar5 <= uVar6) {
              uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
            }
            if (uVar1 != uVar6) {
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


