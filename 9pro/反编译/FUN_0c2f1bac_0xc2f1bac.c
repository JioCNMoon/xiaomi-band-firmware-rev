//  @ 0xc2f1bac  (thumb)

undefined2 * FUN_0c2f1bac(char *param_1,undefined2 *param_2,uint *param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  uint uStack_38;
  uint uStack_34;
  undefined2 *puStack_30;
  uint *puStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (param_1[1] != '\x01') {
    return (undefined2 *)0xffffffa1;
  }
  if (param_2 == (undefined2 *)0x0) goto LAB_0c2f1bea;
  uVar5 = *param_3;
  if (uVar5 != 0) goto LAB_0c2f1bd2;
  uVar4 = 0x573;
  do {
    uVar1 = 0x2c6ede0b;
    while( true ) {
      param_1 = (char *)func_0x0c064b8a(uVar1,uVar4);
LAB_0c2f1bd2:
      if (*param_1 != '\x02') break;
      if (uVar5 < 0x10) {
        return (undefined2 *)0xffffffea;
      }
LAB_0c2f1bea:
      *param_4 = *param_1;
      param_4[1] = '\x01';
      *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_1 + 8);
      iVar7 = *(int *)(param_1 + 4);
      if (((iVar7 == 0) || (piVar6 = *(int **)(iVar7 + 0xbc), piVar6 == (int *)0x0)) ||
         (puVar2 = (undefined4 *)func_0x0c064898(piVar6 + 2), puVar2 == (undefined4 *)0x0)) {
LAB_0c2f1c00:
        uVar5 = *(byte *)(iVar7 + 0x1d) & 8;
        if ((*(byte *)(iVar7 + 0x1d) & 8) != 0) {
          return (undefined2 *)0xfffffff5;
        }
        *(undefined **)(iVar7 + 0xf8) = &UNK_0c37aa29;
        *(undefined2 **)(iVar7 + 0xf4) = &uStack_3c;
        uStack_3c = (undefined2)uVar5;
        uStack_3a = (undefined1)uVar5;
        uStack_38 = uVar5;
        uStack_34 = uVar5;
        puStack_30 = param_2;
        puStack_2c = param_3;
        uStack_28 = uVar5;
        uStack_24 = uVar5;
        param_2 = (undefined2 *)func_0x0c2fd564(&uStack_3c,1,0xffffffff);
        *(uint *)(iVar7 + 0xf4) = uVar5;
        *(uint *)(iVar7 + 0xf8) = uVar5;
        func_0x0c03bfe0(&uStack_3c);
        if (uStack_24 == 0) {
          if ((int)param_2 < 0) {
            return param_2;
          }
LAB_0c2f1c6e:
          *(uint *)(param_4 + 4) = uStack_28;
          puVar3 = (undefined2 *)func_0x0c2f946c(param_4);
          if (-1 < (int)puVar3) {
            return puVar3;
          }
          func_0x0c2f06e8(param_4);
          return puVar3;
        }
        if (0 < (int)uStack_24) {
          return (undefined2 *)-uStack_24;
        }
        uVar4 = 0x121;
        param_3 = (uint *)&uStack_3c;
      }
      else {
        uStack_28 = puVar2[1];
        *puVar2 = 0;
        puVar2[1] = 0;
        if (*piVar6 == 0) {
          *piVar6 = (int)puVar2;
        }
        else {
          *(undefined4 **)piVar6[1] = puVar2;
        }
        piVar6[1] = (int)puVar2;
        if (uStack_28 == 0) goto LAB_0c2f1c00;
        if (param_2 == (undefined2 *)0x0) goto LAB_0c2f1c6e;
        if (param_3 != (uint *)0x0) {
          *param_2 = 2;
          param_2[1] = *(undefined2 *)(uStack_28 + 0x60);
          *(undefined4 *)(param_2 + 2) = *(undefined4 *)(uStack_28 + 0x24);
          func_0x0c4349c0(param_2 + 4,0);
          *param_3 = 0x10;
          goto LAB_0c2f1c6e;
        }
        uVar4 = 0x57;
        uVar5 = 0;
      }
      uVar1 = 0x2c6edeed;
    }
    uVar4 = 0x590;
    uVar5 = 0x2c5d8d27;
  } while( true );
}


