// FUN_0c38de00 @ 0xc38de00  (thumb)

void FUN_0c38de00(int *param_1,undefined4 ****param_2)

{
  undefined4 ***pppuVar1;
  undefined4 *****pppppuVar2;
  int iVar3;
  undefined4 *****pppppuVar4;
  undefined4 *****pppppuVar5;
  int *piVar6;
  int *piVar7;
  undefined4 ***apppuStack_2c [2];
  undefined4 ****ppppuStack_24;
  undefined4 ****ppppuStack_20;
  int iStack_1c;
  
  piVar6 = (int *)param_1[1];
  for (piVar7 = piVar6; piVar7 != param_1; piVar7 = (int *)piVar7[1]) {
    if ((undefined4 ****)piVar7[2] == param_2) {
      return;
    }
  }
  iStack_1c = param_1[2];
  pppppuVar2 = &ppppuStack_24;
  param_1[2] = 0;
  ppppuStack_24 = (undefined4 ****)*param_1;
  pppppuVar4 = (undefined4 *****)param_1[1];
  *param_1 = (int)pppppuVar2;
  param_1[1] = (int)pppppuVar2;
  pppppuVar5 = pppppuVar2;
  ppppuStack_20 = pppppuVar2;
  apppuStack_2c[0] = param_2;
  if (iStack_1c == 0) {
LAB_0c38de32:
    ppppuStack_24 = pppppuVar5;
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
    pppppuVar4 = (undefined4 *****)ppppuStack_20;
  }
  else {
    *piVar6 = (int)pppppuVar2;
    ((undefined4 *****)ppppuStack_24)[1] = pppppuVar2;
    pppppuVar5 = (undefined4 *****)ppppuStack_24;
    ppppuStack_20 = pppppuVar4;
    if (param_1[2] == 0) goto LAB_0c38de32;
    *(int **)param_1[1] = param_1;
    *(int **)(*param_1 + 4) = param_1;
  }
  for (; pppuVar1 = apppuStack_2c[0], pppppuVar4 != pppppuVar2;
      pppppuVar4 = (undefined4 *****)pppppuVar4[1]) {
    iVar3 = (*(code *)(*pppppuVar4[2])[0x2e])(pppppuVar4[2],apppuStack_2c[0]);
    if (iVar3 != 0) goto LAB_0c38de84;
    iVar3 = (*(code *)(*pppuVar1)[0x2e])(pppuVar1,pppppuVar4[2]);
    if (iVar3 != 0) {
      pppppuVar5 = (undefined4 *****)apppuStack_2c;
      do {
        create_zoon_view(param_1,pppppuVar5);
        do {
          pppppuVar4 = (undefined4 *****)pppppuVar4[1];
          if (pppppuVar4 == pppppuVar2) goto LAB_0c38de46;
          iVar3 = (*(code *)(*apppuStack_2c[0])[0x2e])(apppuStack_2c[0],pppppuVar4[2]);
        } while (iVar3 != 0);
        pppppuVar5 = pppppuVar4 + 2;
      } while( true );
    }
    create_zoon_view(param_1,pppppuVar4 + 2);
  }
  create_zoon_view(param_1,apppuStack_2c);
  pppppuVar2 = pppppuVar4;
LAB_0c38de46:
  retry_btn_cb(pppppuVar2);
  return;
LAB_0c38de84:
  do {
    create_zoon_view(param_1,pppppuVar4 + 2);
    pppppuVar4 = (undefined4 *****)pppppuVar4[1];
  } while (pppppuVar4 != pppppuVar2);
  goto LAB_0c38de46;
}


