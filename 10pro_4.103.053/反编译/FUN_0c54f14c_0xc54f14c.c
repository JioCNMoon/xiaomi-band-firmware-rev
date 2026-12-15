// FUN_0c54f14c @ 0xc54f14c  (thumb)

undefined4
FUN_0c54f14c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            uint param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puStack_40;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_6 == 0) {
    if (param_7 != (undefined4 *)0x0) goto LAB_0c54f1d2;
  }
  else {
    if (param_7 != (undefined4 *)0x0) {
      piVar3 = param_7 + -1;
      puVar1 = (undefined4 *)(param_5 + -4);
      uVar2 = 0;
      do {
        puVar1 = puVar1 + 1;
        uStack_2c = *puVar1;
        uStack_30 = param_2;
        (**(code **)(**(int **)(param_1 + 4) + 0x14))
                  (*(int **)(param_1 + 4),param_1,&uStack_30,param_3,param_4,&iStack_34);
        if (iStack_34 < 0) {
          if (uVar2 < param_6) {
            if (uVar2 == 0) goto LAB_0c54f27a;
            goto LAB_0c54f246;
          }
          break;
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 1;
        *piVar3 = iStack_34;
      } while (param_6 != uVar2);
LAB_0c54f1d2:
      return *param_7;
    }
    puVar1 = (undefined4 *)(param_5 + -4);
    uVar2 = 0;
    do {
      puVar1 = puVar1 + 1;
      uStack_2c = *puVar1;
      uStack_30 = param_2;
      (**(code **)(**(int **)(param_1 + 4) + 0x14))
                (*(int **)(param_1 + 4),param_1,&uStack_30,param_3,param_4,&iStack_34);
      if (iStack_34 < 0) {
        if (param_6 <= uVar2) {
          return 0;
        }
        if (uVar2 != 0) {
LAB_0c54f246:
          puVar1 = (undefined4 *)(param_5 + -4);
          puStack_40 = &uStack_30;
          puVar4 = puVar1 + uVar2;
          do {
            puVar1 = puVar1 + 1;
            uStack_2c = *puVar1;
            uStack_30 = param_2;
            (**(code **)(**(int **)(param_1 + 4) + 0x18))
                      (*(int **)(param_1 + 4),param_1,puStack_40,param_3,1);
          } while (puVar1 != puVar4);
          if (param_7 != (undefined4 *)0x0) {
LAB_0c54f27a:
            func_0x0c596e18(param_7,0xffffffff,param_6 << 2);
          }
        }
        return 0xffffffff;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != param_6);
  }
  return 0;
}


